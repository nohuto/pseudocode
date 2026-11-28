/*
 * XREFs of sub_18013C6EC @ 0x18013C6EC
 * Callers:
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_18020615C @ 0x18020615C (sub_18020615C.c)
 */

char __fastcall sub_18013C6EC(__int64 *a1)
{
  _DWORD *v2; // rax
  int v3; // r9d
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_180131744((__int64)a1);
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v5 = 0x1000000LL;
      LOBYTE(v2) = sub_18020615C(v3, (int)&dword_1806454EA, (__int64)&v6, (__int64)&v5);
    }
  }
  return (char)v2;
}
