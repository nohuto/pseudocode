/*
 * XREFs of ?OnCreating@CAutoPlaySite@@UAGJPAUICreateProcessInputs@@@Z @ 0x69B50650
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAutoPlaySite::OnCreating(CAutoPlaySite *this, struct ICreateProcessInputs *a2)
{
  int v2; // edi
  void *v4; // [esp+14h] [ebp-14h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  v4 = 0;
  v5 = 0;
  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, const IID *const, void **), struct ICreateProcessInputs *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v4 + 32))(
           *(_DWORD *)(*(_DWORD *)v4 + 32),
           v4,
           *((_DWORD *)this + 2));
    if ( v2 >= 0 )
      v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, LPCWSTR, LPCWSTR), struct ICreateProcessInputs *, const wchar_t *, const wchar_t *))a2->lpVtbl->SetEnvironmentVariableA)(
             a2->lpVtbl->SetEnvironmentVariableA,
             a2,
             L"__COMPAT_LAYER",
             L"ElevateCreateProcess");
  }
  v5 = 1;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v2;
}
