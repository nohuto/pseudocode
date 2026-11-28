/*
 * XREFs of ?_SetMenuBand@CMenuToolbarBase@@IAEJPAUIShellMenu@@@Z @ 0x69CE1435
 * Callers:
 *     ?GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CDEE29 (-GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20 (-v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMenuToolbarBase::_SetMenuBand(CMenuToolbarBase *this, struct IShellMenu *a2)
{
  HRESULT Instance; // edi
  LPVOID *v4; // eax
  LPVOID v5; // ecx
  int v6; // eax
  void *v8; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  ppv = 0;
  Instance = -2147467259;
  v4 = (LPVOID *)(*((_DWORD *)this + 5) + 176);
  if ( *v4 )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)*v4 + 24))(*(_DWORD *)(*(_DWORD *)*v4 + 24), *v4, &v8);
    if ( v8 )
    {
      Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPVOID *))v8)(
                   **(_DWORD **)v8,
                   v8,
                   &_GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
                   &ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  else
  {
    Instance = CoCreateInstance(&CLSID_MenuDeskBar, 0, 1u, &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4, v4);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(
        *(IUnknown **)(*((_DWORD *)this + 5) + 176),
        *((_DWORD *)this + 5) != 0 ? (IUnknown *)(*((_DWORD *)this + 5) + 20) : 0);
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0, 1u, &_GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &ppv);
      if ( Instance >= 0 )
        Instance = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID))(**(_DWORD **)(*((_DWORD *)this + 5) + 176) + 20))(
                     *(_DWORD *)(**(_DWORD **)(*((_DWORD *)this + 5) + 176) + 20),
                     *(_DWORD *)(*((_DWORD *)this + 5) + 176),
                     ppv);
    }
  }
  v5 = ppv;
  if ( ppv )
  {
    if ( Instance >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, struct IShellMenu *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             a2);
      v5 = ppv;
      Instance = v6;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return Instance;
}
