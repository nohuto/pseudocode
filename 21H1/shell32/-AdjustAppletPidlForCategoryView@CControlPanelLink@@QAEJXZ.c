/*
 * XREFs of ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QAEJXZ @ 0x69BEFF17
 * Callers:
 *     ?_BeginDrag@CControlPanelLink@@AAEJXZ @ 0x69BF009B (-_BeginDrag@CControlPanelLink@@AAEJXZ.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z @ 0x69AEFF9E (-CPL_AdjustPidlForCategoryView@@YGJPBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PAPAU1@@Z.c)
 */

HRESULT __thiscall CControlPanelLink::AdjustAppletPidlForCategoryView(CControlPanelLink *this)
{
  HRESULT v2; // edi
  IBindCtx_vtbl *v4; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 35) == 2 && !*((_BYTE *)this + 224) )
  {
    if ( !*((_DWORD *)this + 37) )
      CPL_AdjustPidlForCategoryView(*((const ITEMIDLIST **)this + 36), 1, -1, (IBindCtx_vtbl **)this + 37);
    v2 = CPL_AdjustPidlForCategoryView(
           *((const ITEMIDLIST **)this + 36),
           *((_BYTE *)this + 225),
           *((_DWORD *)this + 57),
           &v4);
    if ( v2 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 36));
      *((_DWORD *)this + 36) = v4;
      *((_BYTE *)this + 224) = 1;
    }
  }
  return v2;
}
