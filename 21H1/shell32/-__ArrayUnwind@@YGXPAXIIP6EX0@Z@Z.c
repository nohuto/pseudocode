/*
 * XREFs of ?__ArrayUnwind@@YGXPAXIIP6EX0@Z@Z @ 0x6997C114
 * Callers:
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __SEH_prolog4 @ 0x6997CAE0 (__SEH_prolog4.c)
 *     _terminate @ 0x6997CDC8 (_terminate.c)
 */

void __stdcall __ArrayUnwind(char *a1, unsigned int a2, unsigned int a3, void (__thiscall *a4)(void *))
{
  int i; // esi

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}
