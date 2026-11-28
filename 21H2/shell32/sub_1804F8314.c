/*
 * XREFs of sub_1804F8314 @ 0x1804F8314
 * Callers:
 *     sub_1804F7914 @ 0x1804F7914 (sub_1804F7914.c)
 * Callees:
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_1804F6748 @ 0x1804F6748 (sub_1804F6748.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 *     sub_1805061E8 @ 0x1805061E8 (sub_1805061E8.c)
 *     sub_180589F94 @ 0x180589F94 (sub_180589F94.c)
 */

__int64 __fastcall sub_1804F8314(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  _BYTE *v5; // rcx
  char *v6; // rdi
  char v8; // [rsp+50h] [rbp+18h] BYREF
  char *v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = -2147024882;
  if ( sub_180068B1C(a1) )
  {
    v5 = *(_BYTE **)(a1 + 1048);
    v6 = 0LL;
    v9 = 0LL;
    if ( v5 && (*v5 & 1) != 0 )
    {
      v8 = 0;
      if ( (int)sub_1804F6748((__int64)v5, 0LL, &v9, &v8) >= 0 && !v8 && (**(_DWORD **)(a1 + 1048) & 0x8000) != 0 )
        sub_1804F85D0(a1);
      v6 = v9;
    }
    v4 = sub_180589F94(*(_QWORD *)(a1 + 1040), a2, v6);
    CoTaskMemFree(v6);
    if ( a2 )
    {
      sub_1805061E8();
      *(_BYTE *)(a1 + 106) = 1;
    }
  }
  return v4;
}
