/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10246FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1012E396 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YG.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d94d7421075f2a6d282f400e97231fd8___ @ 0x102463C5 (Windows--Internal--ComTaskPool--QueueTask__lambda_d94d7421075f2a6d282f400e97231fd8___.c)
 *     _lambda_d94d7421075f2a6d282f400e97231fd8_::_lambda_d94d7421075f2a6d282f400e97231fd8_ @ 0x1024642B (_lambda_d94d7421075f2a6d282f400e97231fd8_--_lambda_d94d7421075f2a6d282f400e97231fd8_.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IAEKXZ @ 0x10246E04 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISharePick.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UAGKXZ @ 0x102474F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevi_ea_102474F0.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ @ 0x1025FDF7 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ.c)
 */

int __thiscall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  int *v5; // esi
  HANDLE v6; // eax
  signed int LastError; // eax
  bool v8; // sf
  char v9; // al
  int *v10; // eax
  int v11; // ecx
  int v12; // eax
  BOOL (__stdcall *v14)(HANDLE); // [esp+10h] [ebp-4Ch] BYREF
  char v15; // [esp+14h] [ebp-48h]
  int v16; // [esp+18h] [ebp-44h] BYREF
  BOOL (__stdcall *v17)(HANDLE); // [esp+1Ch] [ebp-40h] BYREF
  BOOL (__stdcall *v18)(HANDLE); // [esp+20h] [ebp-3Ch] BYREF
  int v19; // [esp+24h] [ebp-38h] BYREF
  _BYTE v20[16]; // [esp+28h] [ebp-34h] BYREF
  int v21; // [esp+38h] [ebp-24h] BYREF
  int v22; // [esp+3Ch] [ebp-20h] BYREF
  BOOL (__stdcall *v23)(HANDLE); // [esp+40h] [ebp-1Ch]
  int v24; // [esp+58h] [ebp-4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)byte_100544E9,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 12));
  v4 = (_DWORD *)((char *)this + 44);
  if ( *((_DWORD *)this + 11) && *((_DWORD *)this + 15) )
  {
    v14 = 0;
    v15 = 0;
    v24 = 2;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put((int *)&v14);
    v6 = OpenProcess(0x100000u, 0, *((_DWORD *)this + 15));
    *v5 = (int)v6;
    if ( v6 )
    {
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v8 = LastError < 0;
      }
      if ( !v8 )
      {
        LOBYTE(LastError) = 5;
        goto LABEL_12;
      }
    }
    if ( LastError >= 0 )
    {
      v16 = (int)this - 24;
      if ( this != (CDevicePickerExperienceManager *)24 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification>::InternalAddRef((volatile signed __int32 *)this - 6);
      LOBYTE(v24) = 3;
      v19 = *v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
      LOBYTE(v24) = 4;
      v10 = lambda_d94d7421075f2a6d282f400e97231fd8_::_lambda_d94d7421075f2a6d282f400e97231fd8_(
              &v21,
              &v16,
              &v19,
              (int)&v14);
      LOBYTE(v24) = 5;
      Windows::Internal::ComTaskPool::QueueTask__lambda_d94d7421075f2a6d282f400e97231fd8___(v11, (int)v10);
      LOBYTE(v24) = 8;
      if ( v23 && v23 != (BOOL (__stdcall *)(HANDLE))-1 )
      {
        v18 = v23;
        v17 = CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
      LOBYTE(v24) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      v12 = v21;
      if ( v21 )
      {
        v21 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v12);
      }
      LOBYTE(v24) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
      LOBYTE(v24) = 2;
      if ( this != (CDevicePickerExperienceManager *)24 )
      {
        v16 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release((char *)this - 24);
      }
      goto LABEL_28;
    }
LABEL_12:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        23,
        (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        LastError);
    v9 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v4 + 20))(*(_DWORD *)(*(_DWORD *)*v4 + 20), *v4);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        27,
        (int)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v9);
    }
LABEL_28:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 11);
    *((_DWORD *)this + 15) = 0;
    v24 = 10;
    if ( v14 && v14 != (BOOL (__stdcall *)(HANDLE))-1 )
    {
      v17 = v14;
      v18 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
    }
    v24 = -1;
  }
  return 0;
}
