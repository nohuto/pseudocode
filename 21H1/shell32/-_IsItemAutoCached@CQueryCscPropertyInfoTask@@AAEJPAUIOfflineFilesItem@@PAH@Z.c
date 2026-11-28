/*
 * XREFs of ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A620B7
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_IsItemAutoCached(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v6; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesItem *, const IID *const, void **), struct IOfflineFilesItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_7bcc43e7_31ce_4ca4_8ccd_1cff2dc494da,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           &v6);
    if ( v6 == 3 || v6 == 4 )
      *a3 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
