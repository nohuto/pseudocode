/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18051A9B0
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1804460B0 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051B374 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180511F30 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x180512104 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x180512F28 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180512FE0 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18051ABC4 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     GetLocationCollectionFromItem @ 0x18051F538 (GetLocationCollectionFromItem.c)
 *     LaunchCFDForLibrary @ 0x18051FD80 (LaunchCFDForLibrary.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1805218A4 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CManageLibraryLocationBase::_HandleAddLocation(CManageLibraryLocationBase *this)
{
  __int64 v2; // rdx
  int Instance; // ebx
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, struct IShellItem **); // rdi
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v13; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[40]; // [rsp+50h] [rbp-B0h] BYREF

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"AddLibraryLocation");
  v16[0] = &LibraryTelemetry::AddLibraryLocation::`vftable';
  LibraryTelemetry::AddLibraryLocation::StartActivity((__int64)v16, 2);
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  Instance = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)this + 41), v2, v15);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
    v4 = v15[0];
    v5 = *((_QWORD *)this + 41);
    v6 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    Instance = LaunchCFDForLibrary(v6, v5, v4, &v14);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
      Instance = GetLocationCollectionFromItem(v14);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v11);
        for ( i = 0; i < v11; ++i )
        {
          v13 = 0LL;
          v8 = v12;
          v9 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v12 + 64LL);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
          Instance = v9(v8, i, &v13);
          if ( Instance >= 0 )
          {
            v10 = CManageLibraryLocationBase::_HandleAddLocationHelper(this, v13);
            if ( !Instance )
              Instance = v10;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v16,
    Instance);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v16);
}
