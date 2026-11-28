/*
 * XREFs of ?_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z @ 0x69ABC7EE
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __userpurge _BFSFSetSelectionW@<eax>(int a1@<edx>, int a2@<ecx>, const WCHAR *pv, int a4, int a5)
{
  ITEMIDLIST *v5; // esi
  int v9; // ebx
  LPITEMIDLIST v10; // [esp+Ch] [ebp-8h] BYREF

  v5 = (ITEMIDLIST *)pv;
  if ( a1 )
  {
    SHSimpleIDListFromFindDataAndFlags(pv, a2, &v10);
    v5 = v10;
    if ( !v10 )
      return 0;
  }
  v9 = BrowseSelectPidl(a2, v5);
  if ( a1 )
    CoTaskMemFree(v5);
  return v9;
}
