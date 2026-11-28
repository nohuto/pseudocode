/*
 * XREFs of ??$InvokeDelegates@V_lambda_1d1b761c0e672b5e1b2947b8224afbb7_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_1d1b761c0e672b5e1b2947b8224afbb7_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x103707DC
 * Callers:
 *     ??$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@Z @ 0x1037078A (--$DoInvoke@V_lambda_ef9e6e6a9e69ed28ef11045262937e1d_@@@-$EventSource@UIDevicesCharmProjectionM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArray@Details@12@@Z @ 0x101F5303 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArr.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

int __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_1d1b761c0e672b5e1b2947b8224afbb7_,IMiracastConnectionEventHandlerAdapter>(
        volatile signed __int32 *a1,
        RTL_SRWLOCK *a2,
        int a3)
{
  int v3; // edi
  int v4; // esi
  int *v5; // ebx
  int v6; // eax
  int v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v9, a1);
  v4 = v9;
  v5 = *(int **)(v9 + 12);
  v10 = *(_DWORD *)(v9 + 20);
  while ( v5 != *(int **)(v4 + 16) )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)*v5 + 12))(*(_DWORD *)(*(_DWORD *)*v5 + 12), *v5);
    v3 = v6;
    if ( v6 == -2147417848 || v6 == -2147023174 || v6 == -1996357631 || v6 == -2147418105 || v6 == -2147418094 )
    {
      RoTransformError(v6, 0, 0);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a2,
        *v5);
      v3 = 0;
    }
    if ( v3 < 0 )
    {
      if ( IsErrorPropagationEnabled() )
      {
        v10 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        if ( (int)RoGetMatchingRestrictedErrorInfo(v3, &v10) >= 0 && (int)RoReportFailedDelegate(*v5, v10) >= 0 )
          v3 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        v4 = v9;
        break;
      }
      RoTransformError(v3, 0, 0);
      v3 = 0;
    }
    v10 += 4;
    ++v5;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return v3;
}
