/*
 * XREFs of ??$InvokeDelegates@V_lambda_694db280866082f2508abc2db0799037_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_694db280866082f2508abc2db0799037_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x101F2378
 * Callers:
 *     ??$DoInvoke@V_lambda_694db280866082f2508abc2db0799037_@@@?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_694db280866082f2508abc2db0799037_@@@Z @ 0x101F2216 (--$DoInvoke@V_lambda_694db280866082f2508abc2db0799037_@@@-$EventSource@UISettingChangedEventHand.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArray@Details@12@@Z @ 0x101F5303 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArr.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

int __thiscall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_694db280866082f2508abc2db0799037_,ISettingChangedEventHandler>(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edi
  _DWORD *v4; // ebx
  int v5; // eax
  int v7; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
  v4 = (_DWORD *)MEMORY[0xC];
  v7 = MEMORY[0x14];
  while ( v4 != (_DWORD *)MEMORY[0x10] )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)*v4 + 12))(
           *(_DWORD *)(*(_DWORD *)*v4 + 12),
           *v4,
           *a2,
           *a3);
    v3 = v5;
    if ( v5 == -2147417848 || v5 == -2147023174 || v5 == -1996357631 || v5 == -2147418105 || v5 == -2147418094 )
    {
      RoTransformError(v5, 0, 0);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        *v4,
        (int)*v4 >> 31);
      v3 = 0;
    }
    if ( v3 < 0 )
    {
      if ( IsErrorPropagationEnabled() )
      {
        v7 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
        if ( (int)RoGetMatchingRestrictedErrorInfo(v3, &v7) >= 0 && (int)RoReportFailedDelegate(*v4, v7) >= 0 )
          v3 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
        break;
      }
      RoTransformError(v3, 0, 0);
      v3 = 0;
    }
    v7 += 4;
    ++v4;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(0);
  return v3;
}
