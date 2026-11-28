/*
 * XREFs of ?__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z @ 0x1012661F
 * Callers:
 *     ??_M@YGXPAXIHP6EX0@Z@Z @ 0x10126596 (--_M@YGXPAXIHP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIHP6EX0@Z1@Z @ 0x10127B13 (--_L@YGXPAXIHP6EX0@Z1@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

void __stdcall __ArrayUnwind(char *a1, unsigned int a2, int a3, wil::TraceLoggingProvider *a4)
{
  while ( --a3 >= 0 )
  {
    a1 -= a2;
    ((void (__thiscall *)(char *))a4)(a1);
  }
}
