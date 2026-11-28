/*
 * XREFs of sub_1802EEC44 @ 0x1802EEC44
 * Callers:
 *     sub_1803ABE24 @ 0x1803ABE24 (sub_1803ABE24.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1802EEC44(LPCITEMIDLIST pidl, BYTE *pbHash)
{
  HRESULT result; // eax
  int v4; // edi
  WCHAR *v5; // rcx
  __int64 v6; // rbx
  WCHAR *FileNameW; // rsi
  DWORD v8; // edx
  BYTE *v9; // rcx
  unsigned __int64 v10; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v14; // [rsp+54h] [rbp-ACh] BYREF

  *(_DWORD *)pbHash = 0;
  result = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F098, &ppv, ppidlLast);
  if ( result >= 0 )
  {
    v4 = SHELL32_757((__int64)ppv, (__int64)ppidlLast[0], 32769LL, pszPath, 0x104u);
    if ( v4 < 0 )
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v5 = pszPath;
    v6 = -1LL;
    FileNameW = 0LL;
    if ( pszPath[0] == 58 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( pszPath[v10] );
      if ( v10 <= 2 )
      {
        v4 = -2147467259;
LABEL_17:
        if ( FileNameW )
        {
          do
            ++v6;
          while ( FileNameW[v6] );
          v8 = 2 * v6;
          v9 = (BYTE *)FileNameW;
          goto LABEL_9;
        }
        goto LABEL_7;
      }
      v5 = (WCHAR *)&v14;
    }
    else if ( pszPath[0] != 123 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      CharLowerW(FileNameW);
      goto LABEL_17;
    }
    v4 = CLSIDFromString(v5, (LPCLSID)ppidlLast);
LABEL_7:
    if ( v4 >= 0 )
    {
      v8 = 16;
      v9 = (BYTE *)ppidlLast;
LABEL_9:
      HashData(v9, v8, pbHash, 4u);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return result;
}
