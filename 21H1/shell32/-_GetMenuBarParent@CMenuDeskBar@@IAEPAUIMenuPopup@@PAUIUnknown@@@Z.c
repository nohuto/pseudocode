/*
 * XREFs of ?_GetMenuBarParent@CMenuDeskBar@@IAEPAUIMenuPopup@@PAUIUnknown@@@Z @ 0x69CD2017
 * Callers:
 *     ?_IsMyParent@CMenuDeskBar@@IAEHPAUHWND__@@@Z @ 0x69CD23D7 (-_IsMyParent@CMenuDeskBar@@IAEHPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct IMenuPopup *__thiscall CMenuDeskBar::_GetMenuBarParent(CMenuDeskBar *this, struct IUnknown *a2)
{
  int v3; // [esp+4h] [ebp-10h] BYREF
  void *v4; // [esp+8h] [ebp-Ch] BYREF
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
    a2->QueryInterface,
    a2,
    &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
    &v4);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      &v5);
    if ( v5 )
    {
      (*(void (__thiscall **)(_DWORD, void *, SID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
        *(_DWORD *)(*(_DWORD *)v5 + 12),
        v5,
        &SID_SMenuPopup,
        &_GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
        &v3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return (struct IMenuPopup *)v3;
}
