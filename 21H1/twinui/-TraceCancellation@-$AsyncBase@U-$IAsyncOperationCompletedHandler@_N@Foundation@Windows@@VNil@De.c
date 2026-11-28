/*
 * XREFs of ?TraceCancellation@?$AsyncBase@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IAEXXZ @ 0x101C587E
 * Callers:
 *     ?Cancel@?$AsyncBase@UIAsyncActionCompletedHandler@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncCausalityOptions@$1?c_gammaFlashAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UAGJXZ @ 0x101C21E0 (-Cancel@-$AsyncBase@UIAsyncActionCompletedHandler@Foundation@Windows@@VNil@Details@WRL@Microsoft.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TraceCancellation(
        int a1)
{
  int result; // eax

  result = a1;
  if ( Microsoft::WRL::gCausality )
    return (*(int (__thiscall **)(_DWORD, struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, int, int, unsigned int, _DWORD, _DWORD, _DWORD, int, int, int))(*(_DWORD *)Microsoft::WRL::gCausality + 32))(
             *(_DWORD *)(*(_DWORD *)Microsoft::WRL::gCausality + 32),
             Microsoft::WRL::gCausality,
             1,
             2,
             GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data1,
             *(_DWORD *)&GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data2,
             *(_DWORD *)GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data4,
             *(_DWORD *)&GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data4[4],
             a1,
             a1 >> 31,
             3);
  return result;
}
