/*
 * XREFs of ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YGJPAPAU?$IAsyncOperation@_N@Foundation@1@$$QAVComTaskPoolHandler@01@QBGW4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x101BF289
 * Callers:
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YGJ$$QAVComTaskPoolHandler@01@PAPAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x101BF3DF (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x103B2B50 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU-$IAsyn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$AsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@V?$CBasicResult@E$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@VComTaskPoolHandler@23@ABQBGAAW4TrustLevel@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@V?$CBasicResult@E$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@12@$$QAVComTaskPoolHandler@Internal@Windows@@ABQBGAAW4TrustLevel@@@Z @ 0x101BEA80 (--$Make@V-$AsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedH.c)
 */

int __fastcall Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        void (__thiscall ***a5)(_DWORD, int))
{
  void (__thiscall ***v5)(_DWORD, int); // edi
  int v7; // esi
  int v8; // edi
  int v9; // ebx
  int v11; // [esp+8h] [ebp-4h] BYREF

  v5 = a5;
  *a1 = 0;
  if ( !v5 )
    return -2147024882;
  Microsoft::WRL::Details::Make<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Internal::ComTaskPoolHandler,unsigned short const * const &,enum TrustLevel &>(
    &v11,
    a2,
    &a3,
    &a4);
  v7 = v11;
  if ( v11 )
  {
    *(_DWORD *)(v11 + 148) = v5;
    v9 = v7;
    v8 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)(v7 + 4) + 52))(*(_DWORD *)(*(_DWORD *)(v7 + 4) + 52), v7 + 4);
    if ( v8 >= 0 )
    {
      v7 = 0;
      *a1 = v9 != 0 ? v9 + 100 : 0;
      v9 = 0;
    }
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(v7 + 4) + 8))(*(_DWORD *)(*(_DWORD *)(v7 + 4) + 8), v7 + 4);
  }
  else
  {
    (**v5)(v5, 1);
    return -2147024882;
  }
  return v8;
}
