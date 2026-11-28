/*
 * XREFs of ?BrowseObject@CDesktopBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69C65660
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C65886 (-OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CDesktopBrowser::BrowseObject(CDesktopBrowser *this, const struct _ITEMIDLIST_RELATIVE *a2, __int16 a3)
{
  int result; // eax
  const struct _ITEMIDLIST_ABSOLUTE *savedregs; // [esp+0h] [ebp+0h]

  result = -2147024809;
  if ( (a3 & 0xE001) == 0 )
    return OpenFolder(savedregs);
  return result;
}
