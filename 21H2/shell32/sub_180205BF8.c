/*
 * XREFs of sub_180205BF8 @ 0x180205BF8
 * Callers:
 *     sub_1803CBB00 @ 0x1803CBB00 (sub_1803CBB00.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18020620C @ 0x18020620C (sub_18020620C.c)
 */

char __fastcall sub_180205BF8(char *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  int v5; // r9d
  char v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180089268((__int64)a1, sub_18006A9A0);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v8 = 0x2000000LL;
      LOBYTE(v2) = sub_18020620C(v4, (unsigned int)&unk_18063AF18, 0, v5, (__int64)&v7, (__int64)&v8);
    }
  }
  return (char)v2;
}
