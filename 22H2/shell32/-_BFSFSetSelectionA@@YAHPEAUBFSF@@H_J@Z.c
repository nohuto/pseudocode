/*
 * XREFs of ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x1802A98A0
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A9CD0 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA190 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A84E0 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall _BFSFSetSelectionA(HWND *a1, int a2, const CHAR *a3)
{
  ITEMIDLIST *v3; // rbx
  __int64 v6; // r8
  unsigned int v8; // edi
  LPITEMIDLIST v9; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = (ITEMIDLIST *)a3;
  if ( a2 )
  {
    SHAnsiToUnicode(a3, pwszDst, 260);
    SHSimpleIDListFromFindDataAndFlags(pwszDst, 0LL, v6, &v9);
    v3 = v9;
    if ( !v9 )
      return 0LL;
  }
  v8 = BrowseSelectPidl(a1, v3);
  if ( a2 )
    CoTaskMemFree(v3);
  return v8;
}
