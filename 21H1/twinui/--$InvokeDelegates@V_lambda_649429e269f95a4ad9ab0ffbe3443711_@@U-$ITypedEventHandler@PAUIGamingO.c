/*
 * XREFs of ??$InvokeDelegates@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_649429e269f95a4ad9ab0ffbe3443711_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x10269493
 * Callers:
 *     ??$DoInvoke@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@Z @ 0x10268F56 (--$DoInvoke@V_lambda_649429e269f95a4ad9ab0ffbe3443711_@@@-$EventSource@U-$ITypedEventHandler@PAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArray@Details@12@@Z @ 0x101F5303 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArr.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

int __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_649429e269f95a4ad9ab0ffbe3443711_,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>>(
        volatile signed __int32 *a1,
        RTL_SRWLOCK *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // esi
  int v5; // ebx
  int *v6; // edi
  int v7; // eax
  int v10; // [esp+14h] [ebp-14h] BYREF
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v4 = 0;
  v10 = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v10, a1);
  v5 = v10;
  v6 = *(int **)(v10 + 12);
  v11[0] = *(_DWORD *)(v10 + 20);
  while ( v6 != *(int **)(v5 + 16) )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD))(*(_DWORD *)*v6 + 12))(
           *(_DWORD *)(*(_DWORD *)*v6 + 12),
           *v6,
           *a3 != 0 ? *a3 + 64 : 0,
           *a4,
           a4[1]);
    v4 = v7;
    if ( v7 == -2147417848 || v7 == -2147023174 || v7 == -1996357631 || v7 == -2147418105 || v7 == -2147418094 )
    {
      RoTransformError(v7, 0, 0);
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        a2,
        *v6);
      v4 = 0;
    }
    if ( v4 < 0 )
    {
      if ( IsErrorPropagationEnabled() )
      {
        v11[0] = 0;
        LOBYTE(v12) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
        if ( (int)RoGetMatchingRestrictedErrorInfo(v4, v11) >= 0 && (int)RoReportFailedDelegate(*v6, v11[0]) >= 0 )
          v4 = 0;
        LOBYTE(v12) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
        v5 = v10;
        break;
      }
      RoTransformError(v4, 0, 0);
      v4 = 0;
    }
    v11[0] += 4;
    ++v6;
  }
  v12 = -1;
  v10 = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  return v4;
}
