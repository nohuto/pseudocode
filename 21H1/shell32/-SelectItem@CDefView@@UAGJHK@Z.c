/*
 * XREFs of ?SelectItem@CDefView@@UAGJHK@Z @ 0x69A450F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z @ 0x69977B4E (-_GetItem@CDefView@@AAEJHPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::SelectItem(CDefView *this, unsigned int a2, unsigned int a3)
{
  CDefView *v3; // ecx
  int Item; // esi
  struct IItem *v6; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v7; // [esp+10h] [ebp-8h]

  v3 = (CDefView *)((char *)this - 4);
  if ( a2 == -1 )
    return CDefView::_SelectAndPosition(v3, 0, a3, 0);
  v6 = 0;
  v7 = -1;
  Item = CDefView::_GetItem(v3, a2, &v6);
  if ( Item >= 0 )
  {
    v7 = a2;
    Item = CDefView::_SelectAndPosition((CDefView *)((char *)this - 4), (const struct tagLCITEM *)&v6, a3, 0);
    SafeRelease<IFolderFilter>((int *)&v6);
  }
  return Item;
}
