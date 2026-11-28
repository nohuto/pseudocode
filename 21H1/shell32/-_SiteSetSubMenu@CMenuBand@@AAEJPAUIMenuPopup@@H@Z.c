/*
 * XREFs of ?_SiteSetSubMenu@CMenuBand@@AAEJPAUIMenuPopup@@H@Z @ 0x69CD69AB
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMenuBand::_SiteSetSubMenu(IUnknown **this, struct IMenuPopup *a2, int a3)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_SMenuPopup,
         &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct IMenuPopup *, int))(*(_DWORD *)ppvOut + 40))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 40),
           ppvOut,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
