/*
 * XREFs of ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A518B (-_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ.c)
 * Callees:
 *     ?EnsureLoaded@CControlPanelItemListBase@@MAEJXZ @ 0x698A53E0 (-EnsureLoaded@CControlPanelItemListBase@@MAEJXZ.c)
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z @ 0x698A9B7B (-_LoadCategories@CControlPanelCategoryList@@AAEJPAUIShellFolder2@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CControlPanelCategoryList::EnsureLoaded@<eax>(
        CControlPanelCategoryList *this@<ecx>,
        unsigned __int16 *a2@<ebx>)
{
  enum CPVIEW v3; // ecx
  int ControlPanelPath; // edi
  _DWORD *v5; // eax
  unsigned int v8; // [esp+0h] [ebp-21Ch]
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-214h] BYREF
  void *ppv; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pszName[260]; // [esp+10h] [ebp-20Ch] BYREF

  ControlPanelPath = CControlPanelItemListBase::EnsureLoaded(this);
  if ( ControlPanelPath >= 0 )
  {
    v5 = (_DWORD *)*((_DWORD *)this + 2);
    if ( !(v5 ? *v5 : 0) )
    {
      ControlPanelPath = CPL_GetControlPanelPath(pszName, 1, v3, a2, v8);
      if ( ControlPanelPath >= 0 )
      {
        ControlPanelPath = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = SHBindToObject(0, ppidl, 0, &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv);
          if ( ControlPanelPath >= 0 )
          {
            ControlPanelPath = CControlPanelCategoryList::_LoadCategories(this, (struct IShellFolder2 *)ppv);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return ControlPanelPath;
}
