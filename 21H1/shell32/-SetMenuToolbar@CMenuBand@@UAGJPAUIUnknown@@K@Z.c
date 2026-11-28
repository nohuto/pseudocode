/*
 * XREFs of ?SetMenuToolbar@CMenuBand@@UAGJPAUIUnknown@@K@Z @ 0x69CD5A50
 * Callers:
 *     ?SetToolbar@CMenuBand@@UAGJPAUHWND__@@K@Z @ 0x69CD5C80 (-SetToolbar@CMenuBand@@UAGJPAUHWND__@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z @ 0x698D045D (-_AddToolbar@CMenuBand@@AAEJPAVCMenuToolbarBase@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMenuBand::SetMenuToolbar(CMenuBand *this, struct IUnknown *a2, unsigned int a3)
{
  int v3; // edi
  struct CMenuToolbarBase *v5; // [esp-8h] [ebp-18h]
  struct CMenuToolbarBase *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147024809;
  if ( a2
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct CMenuToolbarBase **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &CLSID_MenuToolbarBase,
         &v6) >= 0 )
  {
    v5 = v6;
    *((_DWORD *)this + 14) = v6;
    return CMenuBand::_AddToolbar((LPCWSTR *)this - 15, v5, a3);
  }
  return v3;
}
