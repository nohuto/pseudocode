/*
 * XREFs of sub_1801D6C30 @ 0x1801D6C30
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D6E9C @ 0x1801D6E9C (sub_1801D6E9C.c)
 *     sub_1801D72EC @ 0x1801D72EC (sub_1801D72EC.c)
 */

__int64 __fastcall sub_1801D6C30(__int64 a1, int a2, int a3)
{
  bool v3; // zf
  unsigned int v7; // ebx
  int v8; // r8d
  WCHAR pszSrc[8]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = (*(_BYTE *)(a1 + 4) & 0x40) == 0;
  *(_OWORD *)pszSrc = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v7 = 1;
  if ( !v3 )
  {
    if ( a3 == 1 )
    {
      v7 = sub_1801D6E9C(a2, 1, 1, (unsigned int)L"Flags", 0, (__int64)pszSrc, 20);
      *(_DWORD *)(a1 + 64) = StrToIntW(pszSrc);
    }
    else
    {
      sub_1801D72EC((char *)pszSrc);
      return (unsigned int)sub_1801D6E9C(a2, a3, v8, (unsigned int)L"Flags", 0, (__int64)pszSrc, 20);
    }
  }
  return v7;
}
