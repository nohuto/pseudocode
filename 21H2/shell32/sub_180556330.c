/*
 * XREFs of sub_180556330 @ 0x180556330
 * Callers:
 *     sub_180554A20 @ 0x180554A20 (sub_180554A20.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

void __fastcall sub_180556330(__int64 a1)
{
  WCHAR *v2; // rcx
  const WCHAR *v3; // rbx
  __int64 v4; // rdx
  PWSTR v5; // rax
  PWSTR v6; // rdi
  LPITEMIDLIST v7; // rbx
  LPITEMIDLIST v8; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszSrch[20]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  memset(pszPath, 0, 0x208uLL);
  if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 312), pszPath, 0x104u, 2) && !PathFileExistsW(pszPath) )
  {
    v2 = pszPath;
    wcscpy(pszSrch, L"\\Application Data");
    while ( 1 )
    {
      v5 = StrStrIW_0(v2, pszSrch);
      v6 = v5;
      if ( !v5 )
        return;
      v3 = v5 + 17;
      if ( v5[17] == 92 )
      {
        v3 = v5 + 18;
      }
      else if ( *v3 )
      {
        goto LABEL_9;
      }
      if ( (int)SHGetFolderPathEx_0(&stru_1806216A8, 0LL, 0LL, pszPathOut, 260) >= 0 )
      {
        PathCchCombine(pszPathOut, 0x104uLL, pszPathOut, v3);
        if ( PathFileExistsW(pszPathOut) )
        {
          v8 = 0LL;
          sub_180296DD8(pszPathOut, v4, 2, &v8, 0LL);
          v7 = v8;
          if ( v8 )
          {
            CoTaskMemFree(*(LPVOID *)(a1 + 312));
            *(_QWORD *)(a1 + 312) = v7;
          }
          return;
        }
      }
LABEL_9:
      v2 = v6 + 1;
    }
  }
}
