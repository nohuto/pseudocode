/*
 * XREFs of ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30
 * Callers:
 *     ?SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z @ 0x698F8E40 (-SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 *     ?HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z @ 0x69A403C0 (-HandleRename@CDefView@@UAGJPBU_ITEMID_CHILD@@@Z.c)
 *     ?SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A44F70 (-SelectAndEditItem@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 *     ?_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z @ 0x69959CE7 (-_SelectAndPosition@CDefView@@AAEJPBUtagLCITEM@@IPAUtagPOINT@@@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z @ 0x6997759F (-_FindItem@CDefView@@AAEJPBU_ITEMID_CHILD@@PAUtagLCITEM@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefView::SelectAndPositionItem(
        CDefView *this,
        const ITEMIDLIST *pidl,
        unsigned int a3,
        struct tagPOINT *a4)
{
  int v4; // edi
  const struct _ITEMIDLIST_RELATIVE *v6; // [esp+0h] [ebp-20h]
  int StackCookie_4; // [esp+10h] [ebp-10h]
  int v8[2]; // [esp+14h] [ebp-Ch] BYREF

  v4 = -2147467259;
  if ( *((_DWORD *)this + 195) )
  {
    if ( pidl )
    {
      if ( ILIsChild(v6) )
      {
        v4 = 0;
        StackCookie_4 = CDefView::_FindItem(this, pidl, (struct tagLCITEM *)v8);
        if ( StackCookie_4 >= 0 )
        {
          CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)v8, a3, a4);
          SafeRelease<IFolderFilter>(v8);
          v8[1] = -1;
        }
        if ( !*((_DWORD *)this + 134) && CDefView::_IsItemCountPending((IUnknown *)this) || StackCookie_4 < 0 )
          CDefView::_DelaySelectAndPositionItem(this, (const struct _ITEMID_CHILD *)pidl, a3, 0, a4);
      }
      else
      {
        return -2147024809;
      }
    }
    else
    {
      return CDefView::_SelectAndPosition(this, 0, a3, a4);
    }
  }
  return v4;
}
