/*
 * XREFs of ?_IsItemPinned@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH1@Z @ 0x69A621BB
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_IsItemPinned(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3,
        int *a4)
{
  int v4; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesItem *, const IID *const, void **), struct IOfflineFilesItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_623c58a2_42ed_4ad7_b69a_0f1b30a72d0d,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6, a3);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
