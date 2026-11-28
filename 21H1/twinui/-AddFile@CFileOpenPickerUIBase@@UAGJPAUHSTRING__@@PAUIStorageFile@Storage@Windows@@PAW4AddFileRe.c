/*
 * XREFs of ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x10317018 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x10318115 (BindCtx_CreateWithObjectParam_0.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103184F7 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?EnsureApplicationId@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJXZ @ 0x10318569 (-EnsureApplicationId@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-.c)
 *     ?StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QAEXPBG@Z @ 0x10319131 (-StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10319249 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPBGPAUIBindCtx@@@Z @ 0x1031987A (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 *     ?_CanAddValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageItem@Storage@Windows@@PAE@Z @ 0x10319916 (-_CanAddValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageItem@Storage@Windows@@PAE@Z.c)
 *     ?_EnsureSinkRegistered@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJXZ @ 0x103199A5 (-_EnsureSinkRegistered@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@.c)
 *     ?_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem@34@@Z @ 0x10319A71 (-_GetValidatedItem@CFileOpenPickerUIBase@@IAEJPAUIStorageFile@Storage@Windows@@PAPAUIStorageItem.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1031A25A (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param_ea_1031A25A.c)
 */

int __stdcall CFileOpenPickerUIBase::AddFile(
        CFileOpenPickerUIBase *this,
        HSTRING a2,
        struct Windows::Storage::IStorageFile *a3,
        enum Windows::Storage::Pickers::Provider::AddFileResult *a4)
{
  CFileOpenPickerUIBase *v4; // ecx
  int ValidatedItem; // esi
  int v6; // ecx
  const unsigned __int16 *v7; // esi
  int v8; // eax
  struct FileExplorerLogging *v9; // eax
  int v11; // [esp+10h] [ebp-F4h] BYREF
  unsigned __int16 *v12; // [esp+28h] [ebp-DCh] BYREF
  struct Windows::Storage::IStorageItem *v13; // [esp+2Ch] [ebp-D8h] BYREF
  int v14; // [esp+30h] [ebp-D4h] BYREF
  unsigned __int8 v15; // [esp+37h] [ebp-CDh] BYREF
  void **v16; // [esp+38h] [ebp-CCh] BYREF
  _BYTE v17[12]; // [esp+3Ch] [ebp-C8h] BYREF
  int v18; // [esp+48h] [ebp-BCh]
  int v19; // [esp+54h] [ebp-B0h]
  GUID v20; // [esp+5Ch] [ebp-A8h] BYREF
  _BYTE v21[104]; // [esp+7Ch] [ebp-88h] BYREF
  volatile signed __int32 *v22; // [esp+E4h] [ebp-20h] BYREF
  _BYTE v23[16]; // [esp+F0h] [ebp-14h] BYREF
  int v24; // [esp+100h] [ebp-4h]

  v14 = (int)a2;
  *(_DWORD *)a4 = 0;
  v13 = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  ValidatedItem = CFileOpenPickerUIBase::_GetValidatedItem(v4, a3, &v13);
  if ( ValidatedItem >= 0 )
  {
    ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::EnsureApplicationId(this);
    if ( ValidatedItem >= 0 )
    {
      v7 = (const unsigned __int16 *)*((_DWORD *)this + 10);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v16,
        (int)"PickerProviderAddFile",
        v6);
      v16 = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      FilePickerTelemetryDesktop::PickerProviderAddFile::StartActivity(
        (FilePickerTelemetryDesktop::PickerProviderAddFile *)&v16,
        v7);
      LOBYTE(v24) = 1;
      ValidatedItem = CFileOpenPickerUIBase::_CanAddValidatedItem(this, v13, &v15);
      if ( ValidatedItem >= 0 )
      {
        if ( v15 )
        {
          ValidatedItem = (*(int (__thiscall **)(_DWORD, CFileOpenPickerUIBase *, int, unsigned __int8 *))(*(_DWORD *)this + 32))(
                            *(_DWORD *)(*(_DWORD *)this + 32),
                            this,
                            v14,
                            &v15);
          if ( ValidatedItem >= 0 )
          {
            if ( v15 )
            {
              *(_DWORD *)a4 = 1;
            }
            else
            {
              ValidatedItem = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_EnsureSinkRegistered(this);
              if ( ValidatedItem >= 0 )
              {
                v11 = v14;
                ValidatedItem = Windows::Internal::String::GetLpcwstr((HSTRING *)&v11, (const unsigned __int16 **)&v12);
                if ( ValidatedItem >= 0 )
                {
                  v14 = 0;
                  LOBYTE(v24) = 2;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
                  ValidatedItem = BindCtx_CreateWithObjectParam_0(&v14);
                  if ( ValidatedItem >= 0 )
                  {
                    v8 = CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
                           (unsigned __int8 *)v12,
                           v14);
                    ValidatedItem = v8;
                    if ( v8 < 0 )
                    {
                      if ( v8 == -2147024891 )
                      {
                        ValidatedItem = 0;
                        *(_DWORD *)a4 = 3;
                      }
                    }
                    else
                    {
                      *(_DWORD *)a4 = 0;
                    }
                  }
                  LOBYTE(v24) = 1;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
                }
              }
            }
          }
        }
        else
        {
          *(_DWORD *)a4 = 2;
        }
      }
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(ValidatedItem);
      LOBYTE(v24) = 0;
      v16 = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
      LOBYTE(v24) = 3;
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
      LOBYTE(v24) = 5;
      wil::details::shared_buffer::reset(&v22);
      LOBYTE(v24) = 4;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
      if ( v19 == 1 )
      {
        v19 = 2;
        v9 = FileExplorerLogging::Instance();
        _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v9 + 1), &v20);
      }
      v19 = 3;
      LOBYTE(v24) = 3;
      if ( v18 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
      LOBYTE(v24) = 0;
    }
  }
  v24 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return ValidatedItem;
}
