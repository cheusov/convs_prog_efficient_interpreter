SCRIPTS       =	awk_fib lua_fib perl_fib python_fib slang_fib pike_fib pike_fib_float \
	js_fib ruby_fib php_fib nodejs_fib neko_fib.n

neko_fib.n: neko_fib.neko
	nekoc -o . neko_fib.neko

CLEANFILES   +=	neko_fib.n

.include <mkc.files.mk>
