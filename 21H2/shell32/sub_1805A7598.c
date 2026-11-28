/*
 * XREFs of sub_1805A7598 @ 0x1805A7598
 * Callers:
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1805A576C @ 0x1805A576C (sub_1805A576C.c)
 */

void __fastcall sub_1805A7598(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v6 = a1;
    v3 = (_DWORD *)sub_180078634(a1, (void (*)(void))sub_180205510)[1];
    if ( *v3 > 5u )
    {
      if ( sub_180088F14((__int64)v3, 0x400000000000LL) )
      {
        v6 = a2;
        v7 = 0x1000000LL;
        sub_1805A576C(v4, (unsigned __int8 *)dword_18064865C, 0LL, v5, (__int64)&v7, (const WCHAR **)&v6);
      }
    }
  }
}
