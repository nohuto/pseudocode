/*
 * XREFs of ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A622DB
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesItem *, const IID *const, void **), struct IOfflineFilesItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_bcaf4a01_5b68_4b56_a6a1_8d2786ede8e3,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
