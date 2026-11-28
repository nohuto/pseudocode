/*
 * XREFs of ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69CA00F7 (-StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     _LibraryEnsureSaveLocation@12 @ 0x69CA5A45 (_LibraryEnsureSaveLocation@12.c)
 *     _SaveLibraryToItem@24 @ 0x69CA5B6F (_SaveLibraryToItem@24.c)
 *     ??_GCRemoveLocationTask@@QAEPAXI@Z @ 0x69CA7DA1 (--_GCRemoveLocationTask@@QAEPAXI@Z.c)
 */

DWORD __thiscall CRemoveLocationTask::s_RemoveLocation(void *this, LPCITEMIDLIST *a2)
{
  unsigned int v2; // ecx
  HRESULT v3; // edi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  struct LibraryLogging *v7; // eax
  void *v9; // [esp+10h] [ebp-108h] BYREF
  void *v10; // [esp+14h] [ebp-104h] BYREF
  void *v11; // [esp+18h] [ebp-100h] BYREF
  void *ppv; // [esp+1Ch] [ebp-FCh] BYREF
  void *v13; // [esp+20h] [ebp-F8h] BYREF
  int v14; // [esp+24h] [ebp-F4h] BYREF
  void *v15; // [esp+28h] [ebp-F0h] BYREF
  void **v16; // [esp+2Ch] [ebp-ECh] BYREF
  _BYTE v17[12]; // [esp+30h] [ebp-E8h] BYREF
  int v18; // [esp+3Ch] [ebp-DCh]
  int v19; // [esp+48h] [ebp-D0h]
  GUID v20; // [esp+50h] [ebp-C8h] BYREF
  _BYTE v21[104]; // [esp+70h] [ebp-A8h] BYREF
  volatile signed __int32 *v22; // [esp+D8h] [ebp-40h] BYREF
  char *v23; // [esp+E4h] [ebp-34h] BYREF
  _BYTE v24[16]; // [esp+E8h] [ebp-30h] BYREF
  _BYTE v25[28]; // [esp+F8h] [ebp-20h] BYREF
  int v26; // [esp+114h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_RemoveLocationThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"RemoveLibraryLocation",
    (int)this);
  v16 = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  LibraryTelemetry::RemoveLibraryLocation::StartActivity(&v16, 1);
  v26 = 0;
  v3 = SHCreateItemFromIDList(a2[1], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_SFObject,
           &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
           &v13);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             &v9);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               0,
               &BHID_SFObject,
               &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
               &v15);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v15 + 68))(
                 *(_DWORD *)(*(_DWORD *)v15 + 68),
                 v15,
                 v13);
          if ( v3 >= 0 )
          {
            LibraryEnsureSaveLocation(v15, v4);
            v3 = SHCreateItemFromIDList(*a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v10);
            if ( v3 >= 0 )
            {
              v14 = 0;
              if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v13 + 56))(
                     *(_DWORD *)(*(_DWORD *)v13 + 56),
                     v13,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v11) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(
                  (IShellItem *)v11,
                  &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (void **)&v14);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
              }
              v3 = SaveLibraryToItem((struct IStream *)v15, (int)a2, (IUnknown *)v10, v5, v5, v14);
              if ( v3 >= 0 )
                SHChangeNotify(16, 0x3000u, a2[1], 0);
              SafeRelease<IFolderFilter>(&v14);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)a2, v2);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v16, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)ShellTask_Library_RemoveLocationThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  v16 = &LibraryTelemetry::RemoveLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
  wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  wil::details::shared_buffer::reset(&v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v7 = LibraryLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v7 + 1), &v20);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return 0;
}
