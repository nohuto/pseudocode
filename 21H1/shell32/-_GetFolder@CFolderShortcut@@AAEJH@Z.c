/*
 * XREFs of ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB7080 (-BindToObject@CFolderShortcut@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?CompareIDs@CFolderShortcut@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB7130 (-CompareIDs@CFolderShortcut@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CreateViewObject@CFolderShortcut@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB72C0 (-CreateViewObject@CFolderShortcut@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?EnumObjects@CFolderShortcut@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69BB7380 (-EnumObjects@CFolderShortcut@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?GetAttributesOf@CFolderShortcut@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BB75B0 (-GetAttributesOf@CFolderShortcut@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDisplayNameOf@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BB79B0 (-GetDisplayNameOf@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetFrameOptions@CFolderShortcut@@UAGJKPAK@Z @ 0x69BB7AC0 (-GetFrameOptions@CFolderShortcut@@UAGJKPAK@Z.c)
 *     ?GetOverlayIconIndex@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69BB7DD0 (-GetOverlayIconIndex@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetOverlayIndex@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69BB7E70 (-GetOverlayIndex@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetUIObjectOf@CFolderShortcut@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB8260 (-GetUIObjectOf@CFolderShortcut@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BB87D0 (-ParseDisplayName@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@.c)
 *     ?SetNameOf@CFolderShortcut@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69BB9040 (-SetNameOf@CFolderShortcut@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 *     ?SetWrapperFolderWeakReference@CFolderShortcut@@UAGJPAUIShellFolder2@@@Z @ 0x69BB9270 (-SetWrapperFolderWeakReference@CFolderShortcut@@UAGJPAUIShellFolder2@@@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_BindFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB92F7 (-_BindFolder@CFolderShortcut@@AAEJH@Z.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AAEXXZ @ 0x69BB94D5 (-_ClearTargetFolder@CFolderShortcut@@AAEXXZ.c)
 */

int __thiscall CFolderShortcut::_GetFolder(CFolderShortcut *this, int a2)
{
  int result; // eax

  if ( a2 )
  {
    if ( *((_DWORD *)this + 26) )
    {
      return *((_DWORD *)this + 20) != 0 ? 0 : -2147467259;
    }
    else
    {
      *((_DWORD *)this + 26) = 1;
      CFolderShortcut::_ClearTargetFolder(this);
      Pidl_Set((volatile __int32 *)this + 18, 0);
      return CFolderShortcut::_BindFolder(this, (int)this, a2);
    }
  }
  else
  {
    result = 0;
    if ( !*((_DWORD *)this + 20) )
      return CFolderShortcut::_BindFolder(this, (int)this, 0);
  }
  return result;
}
