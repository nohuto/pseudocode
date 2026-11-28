/*
 * XREFs of ?_SetupOplock@CRichPreviewBackgroundThreadData@@AAEXPAUIShellItem@@@Z @ 0x69C65147
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithStream@@K@Z @ 0x69C64F86 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AAEHPAUIShellItem@@PAUIInitializeWithSt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_SetupOplock(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         -2147123200,
         &pv) >= 0 )
  {
    if ( (int)SHCreateOplockProvider(&_GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, (char *)this + 76) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, LPVOID, _DWORD, _DWORD))(**((_DWORD **)this + 19) + 16))(
        *(_DWORD *)(**((_DWORD **)this + 19) + 16),
        *((_DWORD *)this + 19),
        pv,
        0,
        0);
    CoTaskMemFree(pv);
  }
}
