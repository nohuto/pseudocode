/*
 * XREFs of ?_OnOpenNetCenter@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CNetFolderViewCB::_OnOpenNetCenter(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v3; // edi
  LPVOID ppv; // [esp+8h] [ebp-8h] BYREF

  v3 = CoCreateInstance(&CLSID_OpenControlPanel, 0, 1u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, _DWORD, IUnknown_vtbl *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           L"Microsoft.NetworkAndSharingCenter",
           0,
           a1[5].__vftable);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
