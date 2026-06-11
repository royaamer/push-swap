/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabu-are <sabu-are@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:01:23 by sabu-are          #+#    #+#             */
/*   Updated: 2026/04/18 12:59:00 by sabu-are         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <stdbool.h>

//==================================struct_of_the_stack=========================

typedef struct a_stack
{
	int				value;
	int				index;
	struct a_stack	*next;
}	t_stack;

//=============================-&-=--struct_of_bench--==========================

typedef struct bench0
{
	int		pb;
	int		pa;
	int		sa;
	int		sb;
	int		ss;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	int		ben;
	int		flag;
	int		count;
	int		size_a;
	int		size_b;
	double	dis;
}	t_bench;

t_bench	*bench(t_bench *b);
double	disorder(int *n, int len);
double	disorder_stack(t_stack *stack, int size);
void	write_bench(t_bench *b, int check);
//===============================--Motion_functions--===========================

void	pb(t_stack **a, t_stack **b, t_bench *ben);
void	pa(t_stack **a, t_stack **b, t_bench *ben);
void	sa(t_stack **a, t_bench *ben);
void	sb(t_stack **b, t_bench *ben);
void	ss(t_stack **a, t_stack **b, t_bench *ben);
void	ra(t_stack **a, t_bench *ben);
void	rb(t_stack **b, t_bench *ben);
void	rr(t_stack **a, t_stack **b, t_bench *ben);
void	rra(t_stack **a, t_bench *ben);
void	rrb(t_stack **b, t_bench *ben);
void	rrr(t_stack **a, t_stack **b, t_bench *ben);
//===============================--Main_functions--=============================
int		specific_algorithms(char **argv, t_bench **b, int **n, int argc);
void	*ft_the_begin(char **argv, t_bench *b, int **n);
t_stack	*start_stack(int *n, t_bench *b);
void	choose_way(t_stack **stack, t_bench **b, int check_if_adaptive, int *n);
//===============================--algorithms--=================================
void	simple_sort(t_stack **a, t_bench **b);
void	medium_sort(t_stack **stack_a, t_bench **b);
void	radix_sort(t_stack **stack_a, t_bench **b);
//===============================--common_functions--===========================
void	move_to_top_a(t_stack **stack_a, int pos, t_bench *b, int size);
void	move_to_top_b(t_stack **stack_b, int pos, t_bench *b, int size);
void	free_all(t_stack *stack, t_bench *b, int *n);
int		get_min_position(t_stack **stack, int count_count_node);
int		get_max_pos(t_stack *stack);
void	speed_selection(t_stack **stack_a, t_bench **b);
//===============================--Helpful_functions--==========================
char	**ft_split(char const *s);
int		ft_parse_int(char **v, char *s, int *n);
void	*ft_calloc(size_t nmemb, size_t size);
void	ft_bzero(void *s, size_t n);
char	*ft_substr(char const *s, unsigned int start, size_t size);
void	*ft_memset(void *s, int c, size_t n);
size_t	ft_strlen(const char *s);
bool	check_if_num(char c);
bool	check_if_white_space(char c);
void	check_if_merror(int *n, t_bench *b);
int		ft_strncmp(const char *s1, const char *s2);
void	write_dis(double id);
void	ft_id(int id);

#endif
