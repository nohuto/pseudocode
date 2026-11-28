/*
 * XREFs of ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A61911
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_GetConnectionInfo(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        enum tagOFFLINEFILES_CONNECT_STATE *a3,
        enum tagOFFLINEFILES_OFFLINE_REASON *a4)
{
  int v4; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesItem *, const IID *const, void **), struct IOfflineFilesItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_efb23a09_a867_4be8_83a6_86969a7d0856,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, enum tagOFFLINEFILES_CONNECT_STATE *, enum tagOFFLINEFILES_OFFLINE_REASON *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
