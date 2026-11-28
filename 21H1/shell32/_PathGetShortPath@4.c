/*
 * XREFs of _PathGetShortPath@4 @ 0x69A7D880
 * Callers:
 *     ?EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z @ 0x69C6ED7C (-EnumItemsInGroup@@YGPAUHDDEDATA__@@PAUHSZ__@@PBG@Z.c)
 *     ?GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@PAUIPersistFile@@@Z @ 0x69C6F8BE (-GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@P.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall PathGetShortPath(PWSTR pszLongPath)
{
  DWORD ShortPathNameW; // eax
  unsigned int v2; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v3; // [esp+4h] [ebp-210h]
  WCHAR szShortPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  ShortPathNameW = GetShortPathNameW(pszLongPath, szShortPath, 0x104u);
  if ( ShortPathNameW )
  {
    if ( ShortPathNameW < 0x104 )
      StringCchCopyW(260, (char *)pszLongPath, szShortPath, v2, v3);
  }
}
