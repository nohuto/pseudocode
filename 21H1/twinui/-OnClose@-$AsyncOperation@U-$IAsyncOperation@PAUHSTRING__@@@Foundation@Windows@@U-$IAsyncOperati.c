/*
 * XREFs of ?OnClose@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEXXZ @ 0x101C4050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::OnClose(
        int this)
{
  HRESULT result; // eax

  result = _InterlockedIncrement((volatile signed __int32 *)(this + 152));
  if ( result == 1 )
  {
    result = WindowsDeleteString(*(HSTRING *)(this + 172));
    *(_DWORD *)(this + 172) = 0;
  }
  return result;
}
