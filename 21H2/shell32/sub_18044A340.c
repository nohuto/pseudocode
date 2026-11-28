/*
 * XREFs of sub_18044A340 @ 0x18044A340
 * Callers:
 *     sub_180449C54 @ 0x180449C54 (sub_180449C54.c)
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 * Callees:
 *     sub_180241524 @ 0x180241524 (sub_180241524.c)
 *     sub_1802430D0 @ 0x1802430D0 (sub_1802430D0.c)
 *     sub_180243BE0 @ 0x180243BE0 (sub_180243BE0.c)
 *     sub_180244470 @ 0x180244470 (sub_180244470.c)
 *     sub_1804494C4 @ 0x1804494C4 (sub_1804494C4.c)
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 */

__int64 __fastcall sub_18044A340(unsigned int *a1, int a2)
{
  volatile signed __int32 **v2; // rsi
  int v5; // ebx

  v2 = (volatile signed __int32 **)(a1 + 2);
  v5 = sub_180241524((_QWORD *)a1 + 1);
  if ( v5 >= 0 )
  {
    v5 = sub_1802430D0(*v2, *a1, 0xFFFF, 0);
    if ( v5 < 0 || (v5 = sub_180243BE0((__int64)*v2, 0LL, 0, 0LL), v5 < 0) )
    {
      sub_1804494C4(v2);
      if ( (unsigned int)sub_180244470(*a1, v5, 0LL, a2) )
        return (unsigned int)sub_18044A340(a1, 1LL);
    }
  }
  return (unsigned int)v5;
}
