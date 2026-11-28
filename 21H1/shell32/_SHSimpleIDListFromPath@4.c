/*
 * XREFs of _SHSimpleIDListFromPath@4 @ 0x69A67530
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LPITEMIDLIST __stdcall SHSimpleIDListFromPath(PCWSTR pszPath)
{
  LPITEMIDLIST v2; // [esp+0h] [ebp-8h] BYREF

  SHSimpleIDListFromFindDataAndFlags(pszPath, (int)pszPath, &v2);
  return v2;
}
