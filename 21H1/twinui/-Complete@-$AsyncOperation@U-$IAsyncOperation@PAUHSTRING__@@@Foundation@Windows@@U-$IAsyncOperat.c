/*
 * XREFs of ?Complete@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGXJ@Z @ 0x101C24A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AfterExecute@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AAEXJ@Z @ 0x101C5ED7 (-_AfterExecute@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncO.c)
 */

signed __int32 __stdcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::Complete(
        int a1,
        signed __int32 a2)
{
  signed __int32 result; // eax

  result = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 56), a2, 1);
  if ( result == 1 )
  {
    result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 52), 0xFFFFFFFF);
    if ( !result )
      return Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(*(_DWORD *)(a1 + 56));
  }
  return result;
}
