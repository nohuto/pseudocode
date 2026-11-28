/*
 * XREFs of ??_G?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EAEPAXI@Z @ 0x102C35CD
 * Callers:
 *     ??_E?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@G3AEPAXI@Z @ 0x1015D5B0 (--_E-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@.c)
 * Callees:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EAE@XZ @ 0x102C332E (--1-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@.c)
 */

int *__thiscall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::~AsyncOperation<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
