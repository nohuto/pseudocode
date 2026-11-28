/*
 * XREFs of ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAUIAsyncAction@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x101BF32F
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34@PAPAUIAsyncAction@34@@Z @ 0x101C5630 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$AsyncOperation@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@VCNoResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@ABQBGAAW4TrustLevel@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$AsyncOperation@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@VCNoResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QAVComTaskPoolHandler@Internal@Windows@@ABQBGAAW4TrustLevel@@@Z @ 0x101BEAC5 (--$Make@V-$AsyncOperation@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@VCN.c)
 */

int __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        void (__thiscall ***a5)(_DWORD, int))
{
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  const WCHAR *v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v11 = L"Windows.Foundation.IAsyncAction";
  *a1 = 0;
  v12 = 1;
  if ( !a5 )
    return -2147024882;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    &v10,
    a2,
    &v11,
    &v12);
  v6 = v10;
  if ( v10 )
  {
    *(_DWORD *)(v10 + 148) = a5;
    v8 = v6;
    v7 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(v6 + 4) + 52))(*(_DWORD *)(*(_DWORD *)(v6 + 4) + 52), v6 + 4);
    if ( v7 >= 0 )
    {
      v6 = 0;
      *a1 = v8 != 0 ? v8 + 100 : 0;
      v8 = 0;
    }
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(v6 + 4) + 8))(*(_DWORD *)(*(_DWORD *)(v6 + 4) + 8), v6 + 4);
  }
  else
  {
    (**a5)(a5, 1);
    return -2147024882;
  }
  return v7;
}
