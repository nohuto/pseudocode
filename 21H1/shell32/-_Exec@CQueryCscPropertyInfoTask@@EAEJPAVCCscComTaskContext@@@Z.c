/*
 * XREFs of ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x69A5C480 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x69A5D008 (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?GetCscCacheObject@CCscComTaskContext@@QAEJABU_GUID@@PAPAX@Z @ 0x69A5DC67 (-GetCscCacheObject@CCscComTaskContext@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PAH1@Z @ 0x69A618D3 (-_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PAH1@Z.c)
 *     ?_GetConnectionInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x69A61911 (-_GetConnectionInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAW4tagOFFLINEFILES_CON.c)
 *     ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A620B7 (-_IsItemAutoCached@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z.c)
 *     ?_IsItemGhosted@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A62144 (-_IsItemGhosted@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z.c)
 *     ?_IsItemPinned@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH1@Z @ 0x69A621BB (-_IsItemPinned@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH1@Z.c)
 *     ?_IsItemSparse@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A62258 (-_IsItemSparse@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z.c)
 *     ?_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z @ 0x69A622DB (-_IsItemTransparentlyCached@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesItem@@PAH@Z.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_Exec(CQueryCscPropertyInfoTask *this, DWORD *a2)
{
  int CscCacheObject; // edi
  int v4; // edi
  CQueryCscPropertyInfoTask *v5; // ecx
  int v6; // eax
  CQueryCscPropertyInfoTask *v7; // ecx
  CQueryCscPropertyInfoTask *v8; // ecx
  CQueryCscPropertyInfoTask *v9; // ecx
  CQueryCscPropertyInfoTask *v10; // ecx
  CQueryCscPropertyInfoTask *v11; // ecx
  struct IOfflineFilesCache *v13; // [esp+10h] [ebp-30h] BYREF
  struct IOfflineFilesItem *v14; // [esp+14h] [ebp-2Ch] BYREF
  DWORD Parameter[4]; // [esp+18h] [ebp-28h] BYREF
  _BYTE v16[4]; // [esp+28h] [ebp-18h] BYREF
  _DWORD v17[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  CscCacheObject = CCscComTaskContext::GetCscCacheObject(
                     (CCscComTaskContext *)a2,
                     (const struct _GUID *)this,
                     (void **)&v13);
  if ( CscCacheObject >= 0 )
  {
    v4 = *((_DWORD *)this + 9) != 0 ? 2 : 0;
    if ( a2[5] == -1 )
    {
      CscCacheObject = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesCache *, LPCWSTR, DWORD, IOfflineFilesItem **), struct IOfflineFilesCache *, _DWORD, int, struct IOfflineFilesItem **))v13->lpVtbl->FindItem)(
                         v13->lpVtbl->FindItem,
                         v13,
                         *((_DWORD *)this + 3),
                         v4,
                         &v14);
    }
    else
    {
      CRPCTimeout::CRPCTimeout(Parameter, a2[5]);
      v18 = 0;
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesCache *, LPCWSTR, DWORD, IOfflineFilesItem **), struct IOfflineFilesCache *, _DWORD, int, struct IOfflineFilesItem **))v13->lpVtbl->FindItem)(
             v13->lpVtbl->FindItem,
             v13,
             *((_DWORD *)this + 3),
             v4,
             &v14);
      v18 = -1;
      CscCacheObject = v6;
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    if ( CscCacheObject < 0 )
    {
      v17[0] = 0;
      *((_DWORD *)this + 15) = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesCache *, LPCWSTR, BOOL *, OFFLINEFILES_CACHING_MODE *), struct IOfflineFilesCache *, _DWORD, _DWORD *, _BYTE *))v13->lpVtbl->IsPathCacheable)(
                                 v13->lpVtbl->IsPathCacheable,
                                 v13,
                                 *((_DWORD *)this + 3),
                                 v17,
                                 v16) >= 0;
      goto LABEL_17;
    }
    if ( *((_DWORD *)this + 9) )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_GetConnectionInfo(
                         v5,
                         v14,
                         (enum tagOFFLINEFILES_CONNECT_STATE *)this + 7,
                         (enum tagOFFLINEFILES_OFFLINE_REASON *)this + 8);
      if ( CscCacheObject < 0 )
      {
LABEL_15:
        ((void (__thiscall *)(ULONG (__stdcall *)(IOfflineFilesItem *), struct IOfflineFilesItem *))v14->lpVtbl->Release)(
          v14->lpVtbl->Release,
          v14);
LABEL_17:
        ((void (__thiscall *)(ULONG (__stdcall *)(IOfflineFilesCache *), struct IOfflineFilesCache *))v13->lpVtbl->Release)(
          v13->lpVtbl->Release,
          v13);
        return CscCacheObject;
      }
      CscCacheObject = CQueryCscPropertyInfoTask::_GetBackgroundSyncInfo(v7, v13, (int *)this + 13, (int *)this + 14);
    }
    if ( CscCacheObject >= 0 )
    {
      CscCacheObject = CQueryCscPropertyInfoTask::_IsItemTransparentlyCached(v5, v14, (int *)this + 6);
      if ( CscCacheObject >= 0 )
      {
        CscCacheObject = CQueryCscPropertyInfoTask::_IsItemSparse(v8, v14, (int *)this + 4);
        if ( CscCacheObject >= 0 )
        {
          CscCacheObject = CQueryCscPropertyInfoTask::_IsItemPinned(v9, v14, (int *)this + 5, (int *)this + 11);
          if ( CscCacheObject >= 0 )
          {
            CscCacheObject = CQueryCscPropertyInfoTask::_IsItemGhosted(v10, v14, (int *)this + 10);
            if ( CscCacheObject >= 0 )
              CscCacheObject = CQueryCscPropertyInfoTask::_IsItemAutoCached(v11, v14, (int *)this + 12);
          }
        }
      }
    }
    goto LABEL_15;
  }
  return CscCacheObject;
}
