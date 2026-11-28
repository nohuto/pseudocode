/*
 * XREFs of ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6
 * Callers:
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SGKPAX@Z @ 0x69CBC3C0 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z @ 0x6995E151 (-CompareItems@@YGJPAUIShellItem@@0PAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QAEXI@Z @ 0x69CBB971 (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QAEXI@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBBB75 (-_Browse@CheckAndReNavigateToParentTask@@AAEXPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AAE_NPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBC043 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AAE_NPAUIUnknown@@PAUIShellItem@@@Z.c)
 */

void __thiscall CheckAndReNavigateToParentTask::_RenavigateToParent(LPCITEMIDLIST *this)
{
  CMarshaledInterface *v2; // ecx
  int v3; // ecx
  CheckAndReNavigateToParentTask *v4; // ecx
  struct FileExplorerLogging *v5; // eax
  struct IShellItem *v6; // [esp+0h] [ebp-F0h]
  enum COMPARE_ITEMS_RESULT *v7; // [esp+4h] [ebp-ECh]
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-E0h] BYREF
  void *v9; // [esp+14h] [ebp-DCh] BYREF
  struct IShellItem v10; // [esp+18h] [ebp-D8h] BYREF
  void *ppv; // [esp+1Ch] [ebp-D4h] BYREF
  struct IUnknown *v12; // [esp+20h] [ebp-D0h] BYREF
  void **v13; // [esp+24h] [ebp-CCh] BYREF
  _BYTE v14[12]; // [esp+28h] [ebp-C8h] BYREF
  int v15; // [esp+34h] [ebp-BCh]
  int v16; // [esp+40h] [ebp-B0h]
  GUID v17; // [esp+48h] [ebp-A8h] BYREF
  _BYTE v18[104]; // [esp+68h] [ebp-88h] BYREF
  volatile signed __int32 *v19; // [esp+D0h] [ebp-20h] BYREF
  void *lpMem; // [esp+DCh] [ebp-14h]
  int v21; // [esp+ECh] [ebp-4h]

  v2 = (CMarshaledInterface *)(this + 3);
  v12 = 0;
  if ( *(_DWORD *)v2 )
  {
    CMarshaledInterface::_Unmarshal(v2, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&v12, 1);
    if ( v12 )
    {
      if ( CheckAndReNavigateToParentTask::_GetIDList(this, v12, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          if ( SHCreateItemFromIDList(this[1], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v9) >= 0 )
          {
            if ( CompareItems((IUnknown *)v9, (IUnknown *)ppv, &v10, v6, v7) >= 0
              && (((int)v10.lpVtbl & 8) != 0
               || ((int)v10.lpVtbl & 2) != 0
               && !CheckAndReNavigateToParentTask::_IsLayoutSame((int)this, v12, (struct IShellItem *)ppv)) )
            {
              wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
                (struct wil::details::IFailureCallback *)&v13,
                (int)"RenavigateTask",
                v3);
              v13 = &FileExplorerTelemetry::RenavigateTask::`vftable';
              FileExplorerTelemetry::RenavigateTask::StartActivity(
                (FileExplorerTelemetry::RenavigateTask *)&v13,
                (unsigned int)v10.lpVtbl);
              CheckAndReNavigateToParentTask::_Browse(v4, v12, (IUnknown *)ppv);
              v13 = &FileExplorerTelemetry::RenavigateTask::`vftable';
              wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v13);
              v21 = 0;
              if ( lpMem )
              {
                if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
                  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
                    (char *)lpMem,
                    (int)lpMem);
                lpMem = 0;
              }
              LOBYTE(v21) = 2;
              wil::details::shared_buffer::reset(&v19);
              LOBYTE(v21) = 1;
              wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
              if ( v16 == 1 )
              {
                v16 = 2;
                v5 = FileExplorerLogging::Instance();
                _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v5 + 1), &v17);
              }
              v16 = 3;
              LOBYTE(v21) = 0;
              if ( v15 )
                wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
              v21 = -1;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v12->Release)(v12->Release, v12);
    }
  }
}
