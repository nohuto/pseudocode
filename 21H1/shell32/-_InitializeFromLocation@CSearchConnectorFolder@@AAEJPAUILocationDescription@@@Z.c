/*
 * XREFs of ?_InitializeFromLocation@CSearchConnectorFolder@@AAEJPAUILocationDescription@@@Z @ 0x69C9EEA4
 * Callers:
 *     ?Initialize@CSearchConnectorFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C9EDA0 (-Initialize@CSearchConnectorFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WrapLocationWithLibraryDescription@8 @ 0x69CB949F (_WrapLocationWithLibraryDescription@8.c)
 */

HRESULT __thiscall CSearchConnectorFolder::_InitializeFromLocation(
        CSearchConnectorFolder *this,
        struct ILocationDescription *a2)
{
  HRESULT v2; // edi
  void *v5; // [esp+Ch] [ebp-10h]
  void *v6; // [esp+10h] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+14h] [ebp-8h] BYREF

  v2 = CreateBindCtx(0, &ppbc);
  if ( v2 >= 0 )
  {
    v2 = WrapLocationWithLibraryDescription(a2);
    if ( v2 >= 0 )
    {
      v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *))ppbc->RegisterObjectParam)(
             ppbc->RegisterObjectParam,
             ppbc,
             L"InitWithSubLocationLibraryDescription");
      if ( v2 >= 0 )
      {
        v2 = SHWeakQueryInterface(
               this != 0 ? (char *)this + 16 : 0,
               *((_DWORD *)this + 6),
               &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
               &v6);
        if ( v2 >= 0 )
        {
          v2 = (*(int (__thiscall **)(_DWORD, void *, LPBC, _DWORD, _DWORD))(*(_DWORD *)v6 + 24))(
                 *(_DWORD *)(*(_DWORD *)v6 + 24),
                 v6,
                 ppbc,
                 *((_DWORD *)this + 7),
                 0);
          SHWeakReleaseInterface(this != 0 ? (char *)this + 16 : 0, &v6);
        }
      }
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8));
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v2;
}
