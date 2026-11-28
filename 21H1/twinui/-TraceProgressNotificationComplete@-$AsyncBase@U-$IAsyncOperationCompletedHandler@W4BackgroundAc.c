/*
 * XREFs of ?TraceProgressNotificationComplete@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IAEXXZ @ 0x101C5B75
 * Callers:
 *     ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QAEJH@Z @ 0x101C307F (-FireProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Found.c)
 *     ?FireProgress@?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QAEJH@Z @ 0x1032BA38 (-FireProgress@-$AsyncBaseWithProgressFTM@U-$IAsyncOperationCompletedHandler@PAU-$IVectorView@PAV.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TraceProgressNotificationComplete()
{
  struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *result; // eax

  result = Microsoft::WRL::gCausality;
  if ( Microsoft::WRL::gCausality )
    return (struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *)(*(int (__thiscall **)(_DWORD, struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, int, int, int))(*(_DWORD *)Microsoft::WRL::gCausality + 40))(
                                                                                      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::gCausality
                                                                                                + 40),
                                                                                      Microsoft::WRL::gCausality,
                                                                                      1,
                                                                                      2,
                                                                                      1);
  return result;
}
