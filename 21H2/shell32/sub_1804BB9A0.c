/*
 * XREFs of sub_1804BB9A0 @ 0x1804BB9A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180293DCC @ 0x180293DCC (sub_180293DCC.c)
 *     sub_1804BC8C0 @ 0x1804BC8C0 (sub_1804BC8C0.c)
 *     sub_1804BD120 @ 0x1804BD120 (sub_1804BD120.c)
 */

__int64 __fastcall sub_1804BB9A0(__int64 a1, const WCHAR *a2, DWORD dwFileAttributes, unsigned __int64 a4, _QWORD *a5)
{
  signed int v9; // ebx
  bool v10; // bl
  HANDLE FirstFileW; // rax
  HKEY v12; // rcx
  HANDLE hFindFile[2]; // [rsp+30h] [rbp-2A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-298h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v9 = sub_1804BD120();
  if ( v9 >= 0 )
  {
    if ( a4 <= *(_QWORD *)(a1 + 88) )
    {
      v10 = 0;
      if ( dwFileAttributes == -1 || (dwFileAttributes & 0x400) != 0 )
      {
        FirstFileW = FindFirstFileW(a2, &FindFileData);
        v9 = sub_180293DCC((__int64)FirstFileW, hFindFile);
        if ( v9 < 0 )
          return (unsigned int)v9;
        dwFileAttributes = FindFileData.dwFileAttributes;
        v10 = RtlIsPartialPlaceholder(FindFileData.dwFileAttributes, FindFileData.dwReserved0) != 0;
        FindClose(hFindFile[0]);
      }
      v9 = sub_1804BC8C0(a1, a2, dwFileAttributes, a4, v10, a5);
      if ( v9 >= 0 )
      {
        v12 = *(HKEY *)(a1 + 72);
        LODWORD(hFindFile[0]) = 1;
        RegSetValueExW(v12, L"NeedToPurge", 0, 4u, (const BYTE *)hFindFile, 4u);
      }
    }
    else
    {
      return (unsigned int)-2147024673;
    }
  }
  return (unsigned int)v9;
}
