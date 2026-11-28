/*
 * XREFs of ??$InvokeDelegates@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@UIImageDownloadedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x101F226B
 * Callers:
 *     ??$DoInvoke@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@Z @ 0x101F21C4 (--$DoInvoke@V_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_@@@-$EventSource@UIImageDownloadedEventHan.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArray@Details@12@@Z @ 0x101F5303 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArr.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

int __thiscall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2c92e1bdbeeaf351dd1d81ef6384c169_,IImageDownloadedEventHandler>(
        void *this,
        _DWORD *a2)
{
  int v2; // edi
  _DWORD *v3; // ebx
  _DWORD *i; // edx
  int v5; // eax
  int v7; // [esp+18h] [ebp-4h] BYREF

  v2 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
  v3 = (_DWORD *)MEMORY[0xC];
  v7 = MEMORY[0x14];
  if ( MEMORY[0xC] == MEMORY[0x10] )
    goto LABEL_18;
  for ( i = a2; ; i = a2 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v3 + 12))(
           *(_DWORD *)(*(_DWORD *)*v3 + 12),
           *v3,
           *i);
    v2 = v5;
    if ( v5 == -2147417848 || v5 == -2147023174 || v5 == -1996357631 || v5 == -2147418105 || v5 == -2147418094 )
    {
      RoTransformError(v5, 0, 0);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        *v3,
        (int)*v3 >> 31);
      v2 = 0;
    }
    if ( v2 < 0 )
      break;
LABEL_12:
    v7 += 4;
    if ( ++v3 == (_DWORD *)MEMORY[0x10] )
      goto LABEL_18;
  }
  if ( !IsErrorPropagationEnabled() )
  {
    RoTransformError(v2, 0, 0);
    v2 = 0;
    goto LABEL_12;
  }
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( (int)RoGetMatchingRestrictedErrorInfo(v2, &v7) >= 0 && (int)RoReportFailedDelegate(*v3, v7) >= 0 )
    v2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
LABEL_18:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(0);
  return v2;
}
