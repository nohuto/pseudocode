/*
 * XREFs of _ResourceCStrToStrW@8 @ 0x698BEC90
 * Callers:
 *     _ConstructMessageStringW@12 @ 0x698BEC44 (_ConstructMessageStringW@12.c)
 *     ?_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z @ 0x69ABC73F (-_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z @ 0x69ABCC15 (-_BrowseForFolderOnBFSFInitDlg@@YGHPAUHWND__@@0J@Z.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE hInstance, PCWSTR pszSrch)
{
  HLOCAL v2; // esi
  int v3; // edi
  _BYTE v5[12]; // [esp-4h] [ebp-414h]
  STRSAFE_LPCWSTR Buffer[257]; // [esp+8h] [ebp-408h] BYREF

  v2 = 0;
  if ( pszSrch )
  {
    if ( ((unsigned int)pszSrch & 0xFFFF0000) != 0 )
    {
      return StrDupW(pszSrch);
    }
    else
    {
      v3 = LoadStringW(hInstance, (unsigned __int16)pszSrch, (LPWSTR)Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        *(_DWORD *)v5 = 2 * v3;
        v2 = LocalAlloc(0x40u, *(SIZE_T *)v5);
        if ( v2 )
        {
          if ( StringCchCopyW((STRSAFE_LPWSTR)Buffer, *(size_t *)&v5[4], Buffer[0]) < 0 )
          {
            LocalFree(v2);
            return 0;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}
