/*
 * XREFs of ?_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z @ 0x69ABC76C
 * Callers:
 *     ?_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ABCA40 (-_BrowseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000 (-BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __userpurge _BFSFSetSelectionA@<eax>(int a1@<edx>, int a2@<ecx>, const CHAR *pszSrc, int a4, int a5)
{
  ITEMIDLIST *v5; // esi
  int v8; // ecx
  int v10; // ebx
  LPITEMIDLIST v11; // [esp+Ch] [ebp-218h] BYREF
  WCHAR pwszDst[262]; // [esp+10h] [ebp-214h] BYREF

  v5 = (ITEMIDLIST *)pszSrc;
  if ( a1 )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    SHSimpleIDListFromFindDataAndFlags(pwszDst, v8, &v11);
    v5 = v11;
    if ( !v11 )
      return 0;
  }
  v10 = BrowseSelectPidl(a2, v5);
  if ( a1 )
    CoTaskMemFree(v5);
  return v10;
}
