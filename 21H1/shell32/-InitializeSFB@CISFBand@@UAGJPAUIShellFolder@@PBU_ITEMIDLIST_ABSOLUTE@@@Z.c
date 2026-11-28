/*
 * XREFs of ?InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCE670
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z @ 0x69CD41B0 (-_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AAEJXZ @ 0x69CD4386 (-_InternalInit@CQuickLinks@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParentCSIDL@12 @ 0x69CD0AF9 (_ILIsParentCSIDL@12.c)
 *     ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310 (-SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CISFBand::InitializeSFB(void *ecx0, CISFBand *this, IUnknown *punk, LPCITEMIDLIST pidl2)
{
  int v4; // ecx
  int result; // eax

  if ( pidl2 && (ILIsParentCSIDL(10, pidl2, (int)ecx0) || ILIsParentCSIDL(32, pidl2, v4)) )
    return -2147024809;
  result = CSFToolbar::SetShellFolder((CISFBand *)((char *)this - 124), punk, pidl2);
  if ( result >= 0 )
    return (*(int (__thiscall **)(char *))(*((_DWORD *)this - 31) + 188))((char *)this - 124);
  return result;
}
