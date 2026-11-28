/*
 * XREFs of sub_1801D6B28 @ 0x1801D6B28
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D6E9C @ 0x1801D6E9C (sub_1801D6E9C.c)
 */

__int64 __fastcall sub_1801D6B28(__int64 a1, int a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  int v9; // r8d
  WCHAR psz[40]; // [rsp+40h] [rbp-78h] BYREF

  v6 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 8) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    if ( a3 != 1 )
    {
      if ( v7 )
      {
        api_ms_win_shlwapi_ie_l1_1_0_24(v7, psz, 40LL);
        return (unsigned int)sub_1801D6E9C(a2, a3, v9, (unsigned int)L"CLSID2", 0, (__int64)psz, 40);
      }
      else
      {
        return (unsigned int)sub_1801D6E9C(a2, a3, a3, (unsigned int)L"CLSID2", 0, 0LL, 0);
      }
    }
    if ( v7 && (int)sub_1801D6E9C(a2, 1, 1, (unsigned int)L"CLSID2", 0, (__int64)psz, 40) >= 0 )
      return (unsigned int)SHCLSIDFromString(psz, *(CLSID **)(a1 + 56));
  }
  return v6;
}
