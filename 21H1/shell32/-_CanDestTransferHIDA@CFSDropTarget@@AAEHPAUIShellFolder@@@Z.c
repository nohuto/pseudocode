/*
 * XREFs of ?_CanDestTransferHIDA@CFSDropTarget@@AAEHPAUIShellFolder@@@Z @ 0x69C08C95
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z @ 0x69C08CF1 (-_CanMoveCopyHIDA@CFSDropTarget@@AAEHPAUIDataObject@@PAUIShellFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFSDropTarget::_CanDestTransferHIDA(CFSDropTarget *this, struct IShellFolder *a2)
{
  int v2; // edi
  void *v4; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, const IID *const, void **), struct IShellFolder *, _DWORD, GUID *, void **))a2->lpVtbl->CreateViewObject)(
         a2->lpVtbl->CreateViewObject,
         a2,
         0,
         &_GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
         &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
