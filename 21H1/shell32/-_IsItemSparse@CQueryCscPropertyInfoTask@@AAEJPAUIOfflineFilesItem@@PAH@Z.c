/*
 * XREFs of ?_IsItemSparse@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A62258
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_IsItemSparse(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  int v3; // eax
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesItem *, const IID *const, void **), struct IOfflineFilesItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_8dfadead_26c2_4eff_8a72_6b50723d9a00,
         &v6);
  v4 = v3;
  if ( v3 == -2147467262 )
    return 0;
  if ( v3 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
