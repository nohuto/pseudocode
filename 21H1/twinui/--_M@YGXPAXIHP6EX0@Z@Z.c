/*
 * XREFs of ??_M@YGXPAXIHP6EX0@Z@Z @ 0x10126596
 * Callers:
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_M@YGXPAXIHP6EX0@Z@Z @ 0x10126596 (--_M@YGXPAXIHP6EX0@Z@Z.c)
 *     ?__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z @ 0x1012661F (-__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 */

void __stdcall `eh vector destructor iterator'(char *a1, unsigned int a2, int a3, wil::TraceLoggingProvider *a4)
{
  int v4; // edi
  char *i; // esi

  v4 = a3;
  for ( i = &a1[a3 * a2]; --v4 >= 0; ((void (__thiscall *)(char *))a4)(i) )
    i -= a2;
}
