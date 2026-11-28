/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BFC910 (-OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69C9A742 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     _GetLocationCollectionFromItem@12 @ 0x69CA4C77 (_GetLocationCollectionFromItem@12.c)
 *     _LaunchCFDForLibrary@16 @ 0x69CA53F3 (_LaunchCFDForLibrary@16.c)
 *     _CLibraryLocationFileDialogEvent_CreateInstance@12 @ 0x69CA6D8E (_CLibraryLocationFileDialogEvent_CreateInstance@12.c)
 */

void __thiscall CManageLibraryLocationBase::_HandleAddLocation(struct IShellItem **this)
{
  int LocationCollectionFromItem; // edi
  struct IShellItem *v3; // ebx
  void *v4; // edi
  int v5; // eax
  unsigned int i; // ebx
  void *v7; // esi
  int (__thiscall *v8)(_DWORD, void *, unsigned int, struct IShellItem **); // edi
  int v9; // eax
  struct LibraryLogging *v10; // eax
  void **v12; // [esp+18h] [ebp-E8h] BYREF
  _BYTE v13[12]; // [esp+1Ch] [ebp-E4h] BYREF
  int v14; // [esp+28h] [ebp-D8h]
  int v15; // [esp+34h] [ebp-CCh]
  GUID v16; // [esp+3Ch] [ebp-C4h] BYREF
  _BYTE v17[104]; // [esp+5Ch] [ebp-A4h] BYREF
  volatile signed __int32 *v18; // [esp+C4h] [ebp-3Ch] BYREF
  char *v19; // [esp+D0h] [ebp-30h] BYREF
  unsigned int v20; // [esp+DCh] [ebp-24h] BYREF
  void *ppv; // [esp+E0h] [ebp-20h] BYREF
  void *v22; // [esp+E4h] [ebp-1Ch] BYREF
  struct IShellItem *v23; // [esp+E8h] [ebp-18h] BYREF
  void *v24[4]; // [esp+ECh] [ebp-14h] BYREF
  int v25; // [esp+FCh] [ebp-4h]

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (int)"AddLibraryLocation",
    (int)this);
  v12 = &LibraryTelemetry::AddLibraryLocation::`vftable';
  LibraryTelemetry::AddLibraryLocation::StartActivity(&v12, 2);
  v25 = 1;
  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  LocationCollectionFromItem = CLibraryLocationFileDialogEvent_CreateInstance(this[77], &ppv);
  if ( LocationCollectionFromItem >= 0 )
  {
    v22 = 0;
    LOBYTE(v25) = 2;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
    v3 = this[77];
    v4 = ppv;
    v5 = ((int (__thiscall *)(struct IShellItem **))(*this)[16].lpVtbl)(this);
    LocationCollectionFromItem = LaunchCFDForLibrary(v5, v3, v4, &v22);
    if ( LocationCollectionFromItem >= 0 )
    {
      v24[0] = 0;
      LOBYTE(v25) = 3;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v24);
      LocationCollectionFromItem = GetLocationCollectionFromItem(v22, (int)v24);
      if ( LocationCollectionFromItem >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24[0] + 28))(
          *(_DWORD *)(*(_DWORD *)v24[0] + 28),
          v24[0],
          &v20);
        for ( i = 0; i < v20; ++i )
        {
          v23 = 0;
          LOBYTE(v25) = 4;
          v7 = v24[0];
          v8 = *(int (__thiscall **)(_DWORD, void *, unsigned int, struct IShellItem **))(*(_DWORD *)v24[0] + 32);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
          LocationCollectionFromItem = v8(v8, v7, i, &v23);
          if ( LocationCollectionFromItem >= 0 )
          {
            v9 = CManageLibraryLocationBase::_HandleAddLocationHelper((struct IShellItem *)this, v23);
            if ( !LocationCollectionFromItem )
              LocationCollectionFromItem = v9;
          }
          LOBYTE(v25) = 3;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v23);
        }
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v24);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v22);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v12,
    LocationCollectionFromItem);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v12 = &LibraryTelemetry::AddLibraryLocation::`vftable';
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
  wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v19);
  wil::details::shared_buffer::reset(&v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  if ( v15 == 1 )
  {
    v15 = 2;
    v10 = LibraryLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), &v16);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
}
