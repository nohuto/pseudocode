/*
 * XREFs of ??_L@YGXPAXIHP6EX0@Z1@Z @ 0x10127B13
 * Callers:
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z @ 0x1012661F (-__ArrayUnwind@@YGXPAXIHP6EX0@Z@Z.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     ??_L@YGXPAXIHP6EX0@Z1@Z @ 0x10127B13 (--_L@YGXPAXIHP6EX0@Z1@Z.c)
 */

void __stdcall `eh vector constructor iterator'(
        char *a1,
        unsigned int a2,
        int a3,
        wil::TraceLoggingProvider *a4,
        wil::TraceLoggingProvider *a5)
{
  int i; // esi

  for ( i = 0; i < a3; ++i )
  {
    ((void (__thiscall *)(char *))a4)(a1);
    a1 += a2;
  }
}
