/*
 * XREFs of ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C9BDBA
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  void *v5; // eax
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  pv[0] = 0;
  *a4 = 0;
  v9 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         -2147123200,
         pv);
  if ( v4 >= 0 )
  {
    ppv = 0;
    LOBYTE(v9) = 1;
    v4 = CoCreateInstance(&CLSID_OpenSearchLocationCreator, 0, 1u, &_GUID_08687bd9_c16d_4592_ae76_56c852cab45c, &ppv);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, LPVOID, GUID *, void **))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             pv[0],
             &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             a4);
    LOBYTE(v9) = 2;
    if ( ppv )
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  v9 = 3;
  v5 = pv[0];
  pv[0] = 0;
  CoTaskMemFree(v5);
  return v4;
}
