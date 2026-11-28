/*
 * XREFs of sub_180132674 @ 0x180132674
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180132BC8 @ 0x180132BC8 (sub_180132BC8.c)
 *     sub_18020620C @ 0x18020620C (sub_18020620C.c)
 */

char __fastcall sub_180132674(char *a1)
{
  _DWORD *v2; // rax
  int v3; // r9d
  char v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_DWORD *)sub_180132BC8();
  if ( *v2 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v6 = 0x2000000LL;
      LOBYTE(v2) = sub_18020620C(v3, (unsigned int)&unk_18064235B, 0, v3, (__int64)&v5, (__int64)&v6);
    }
  }
  return (char)v2;
}
