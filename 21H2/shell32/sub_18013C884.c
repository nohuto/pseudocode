/*
 * XREFs of sub_18013C884 @ 0x18013C884
 * Callers:
 *     sub_1800366D0 @ 0x1800366D0 (sub_1800366D0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_18020615C @ 0x18020615C (sub_18020615C.c)
 */

char __fastcall sub_18013C884(__int64 a1)
{
  _DWORD *v1; // rax
  int v2; // ecx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = a1;
  v1 = (_DWORD *)sub_180131744(a1);
  if ( *v1 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v1, 0x400000000000LL);
    if ( (_BYTE)v1 )
    {
      v4 = 0x1000000LL;
      v5 = (__int64)L"solid color";
      LOBYTE(v1) = sub_18020615C(v2, (int)&dword_180645796, (__int64)&v5, (__int64)&v4);
    }
  }
  return (char)v1;
}
