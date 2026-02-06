/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtroude <mtroude@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 17:04:46 by mtroude           #+#    #+#             */
/*   Updated: 2026/02/06 15:15:21 by mtroude          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "Printf/ft_printf.h"

# define INT_MAX 2147483647
# define INT_MIN -2147483647

# define STRAT_ADAPTIVE 0
# define STRAT_SIMPLE 1
# define STRAT_MEDIUM 2
# define STRAT_COMPLEX 3

typedef struct st_list
{
	int				content;
	int				index;
	int				n_sa;
	int				n_sb;
	int				n_ss;
	int				n_pa;
	int				n_pb;
	int				n_ra;
	int				n_rb;
	int				n_rr;
	int				n_rra;
	int				n_rrb;
	int				n_rrr;
	struct st_list	*next;
}					t_list;

typedef struct t_stats
{
	int				n_sa;
	int				n_sb;
	int				n_ss;
	int				n_pa;
	int				n_pb;
	int				n_ra;
	int				n_rb;
	int				n_rr;
	int				n_rra;
	int				n_rrb;
	int				n_rrr;
	int				total;
	int				silent;
}					t_stats;

typedef struct t_opts
{
	int				strategy;
	int				bench;
	int				count;
	int				stats;
	double			disorder;
	t_stats			*op_stats;
}					t_opts;

void	parse_all(int argc, char **argv, t_list **a, t_opts *opts);
void	error_exit(t_list **a);
void	free_split(char **sp);
void	clear_list(t_list **a);
int		check_overflow(long n, int sign);
int		validate_digits(char *str, int sign);
int		is_valid_number(char *str);
void	check_duplicates(t_list **a, void (*error_fn)(t_list **));

// Libft Functions
size_t	ft_strlen(const char *s);
void	*ft_memcpy(void *dest, const void *src, size_t n);
char	*ft_strdup(const char *s);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		ft_isdigit(int c);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	**ft_split(char const *s, char c);
int		ft_atoi(const char *nptr);
void	ps_lstadd_back(t_list **a, t_list *new);
t_list	*ps_lstnew(int cont, t_list **a);

// Utils
int		find_min(t_list *a);
int		find_max(t_list *a);
int		pos_of_min(t_list *a);
int		pos_of_max(t_list *a);
int		isqrt_int(int n);
double	compute_disorder(t_list *a);

// operations
void	swap(t_list **list);
void	ss(t_list **list_a, t_list **list_b, t_stats *stats);
void	push(t_list **list_src, t_list **list_dst);
void	rotate(t_list **list);
void	rr(t_list **list_a, t_list **list_b, t_stats *stats);
void	reverse_rotate(t_list **list);
void	rrr(t_list **list_a, t_list **list_b, t_stats *stats);

// operations with write
void	sa(t_list **a, t_stats *stats);
void	sb(t_list **b, t_stats *stats);
void	pa(t_list **a, t_list **b, t_stats *stats);
void	pb(t_list **a, t_list **b, t_stats *stats);
void	ra(t_list **a, t_stats *stats);
void	rb(t_list **b, t_stats *stats);
void	rra(t_list **a, t_stats *stats);
void	rrb(t_list **b, t_stats *stats);
void	print_stats(t_opts *opts);
void	print_bench(t_opts *opts);

// algo complex
int		stack_size(t_list *a);
int		is_sorted(t_list *a);
void	radx_indexing(t_list *a);
int		radx_bits_max(t_list *a);
void	radx_sort(t_list **a, t_list **b, t_stats *stats);

//algo medium
void	sort_medium(t_list **a, t_list **b, t_stats *stats);

//algo simple
void	sort_simple(t_list **a, t_list **b, t_stats *stats);

#endif
