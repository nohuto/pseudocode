/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180075058
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x180075000 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180037324 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180075010 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x180075210 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x1800752C4 (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18008E79C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C4920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D02A8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801E70F0 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180346A0C (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180346AB4 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18034718C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180347238 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x18034858C (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x180348638 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  bool v8; // dl
  int UnavailableCloudFileItems; // eax
  __int64 v10; // rcx
  int v12; // eax
  unsigned int v13; // r14d
  struct IShellItemArray *v14; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int StorageProviderDisplayName; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // r8
  bool v23; // bl
  int v24; // eax
  __int64 v25; // rax
  bool v26[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+28h] [rbp-D8h] BYREF
  HWND v28; // [rsp+30h] [rbp-D0h]
  unsigned int v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItemArray *v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  _BYTE v41[8]; // [rsp+98h] [rbp-68h] BYREF
  void **v42; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v43[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v44; // [rsp+C0h] [rbp-40h]
  int *v45; // [rsp+C8h] [rbp-38h]
  int *v46; // [rsp+D0h] [rbp-30h]
  int v47; // [rsp+D8h] [rbp-28h] BYREF
  char v48; // [rsp+DCh] [rbp-24h]
  _BYTE v49[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v50; // [rsp+100h] [rbp+0h] BYREF
  const char *v51; // [rsp+108h] [rbp+8h]
  __int64 v52; // [rsp+110h] [rbp+10h]
  char v53; // [rsp+118h] [rbp+18h]
  __int64 v54; // [rsp+120h] [rbp+20h]
  _BYTE v55[144]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v56; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v57; // [rsp+1C0h] [rbp+C0h]
  __int64 v58; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v59[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v43[0] = 0LL;
  v43[1] = &v42;
  v43[2] = 0LL;
  v44 = 0;
  v45 = &v50;
  v46 = &v47;
  v47 = 0;
  v48 = 0;
  v53 = 0;
  v50 = 0;
  v51 = "AreAllItemsAvailable";
  v52 = 0LL;
  v54 = 1LL;
  v56 = 0LL;
  memset_0(v55, 0, sizeof(v55));
  v57 = 0LL;
  v58 = 0LL;
  v42 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  FileExplorerTelemetry::AreAllItemsAvailable::StartActivity((FileExplorerTelemetry::AreAllItemsAvailable *)&v42);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v41);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
    UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, v8, (enum ItemUnavailabilityReason *)&v32, &v34);
    v7 = UnavailableCloudFileItems;
    if ( UnavailableCloudFileItems < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x310,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)UnavailableCloudFileItems,
        *(int *)v26);
      goto LABEL_5;
    }
    if ( !v34 )
    {
LABEL_4:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v42, (unsigned int)v32, 0LL);
      v7 = 0;
LABEL_5:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v34);
      goto LABEL_6;
    }
    v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v34->lpVtbl->GetCount)(v34, &v33);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x314,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v12,
        *(int *)v26);
      goto LABEL_4;
    }
    if ( !v33 )
      goto LABEL_4;
    v7 = -2144927678;
    v13 = v32;
    if ( !a2 && !a1 )
    {
LABEL_35:
      FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v42, v13, v7);
      goto LABEL_5;
    }
    v32 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v14 = v34;
    GetItemAt = v34->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(
                                   v14,
                                   0LL,
                                   &v32);
    v17 = retaddr;
    if ( StorageProviderDisplayName >= 0 )
    {
      v19 = v32;
      v20 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
      v39 = -1LL;
      v40 = -1LL;
      StorageProviderDisplayName = v20(v19, 0LL, &v38);
      v17 = retaddr;
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
        v36 = -1LL;
        v37 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v32, &v35);
        v17 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v59);
          v59[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v59);
          v27 = v33;
          v28 = a2;
          v29 = v13;
          v30 = v35;
          v31 = v38;
          v26[0] = 0;
          v21 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v27, v26);
          v23 = v26[0];
          if ( v21 >= 0 )
          {
            if ( v26[0] )
            {
              if ( (v13 & 0x40) == 0 )
              {
                v24 = FECommon_PerformCloudFilePinAction(a2, v34, 1LL);
                if ( v24 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x32E,
                    (unsigned int)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v24,
                    *(int *)v26);
              }
              if ( (v13 & 4) != 0 )
                v7 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x329,
              (unsigned int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v21,
              *(int *)v26);
          }
          LOBYTE(v22) = v23;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v59, v13, v22, v33);
          v59[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v59);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(v59);
          goto LABEL_34;
        }
        v18 = 801LL;
      }
      else
      {
        v18 = 800LL;
      }
    }
    else
    {
      v18 = 799LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      (void *)v18,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName,
      *(int *)v26);
LABEL_34:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30C,
    (unsigned int)"shell\\shell32\\itemhelp.cpp",
    (const char *)(unsigned int)v6,
    *(int *)v26);
LABEL_6:
  v42 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v42);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v58);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v56);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v50);
  if ( v47 == 1 )
  {
    v47 = 2;
    v25 = wil::details::static_lazy<FileExplorerLogging>::get(
            v10,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD *)(v25 + 8), v49);
  }
  v47 = 3;
  if ( v44 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v43);
  return v7;
}
