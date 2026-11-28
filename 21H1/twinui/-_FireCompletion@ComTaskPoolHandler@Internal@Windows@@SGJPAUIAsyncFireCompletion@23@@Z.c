/*
 * XREFs of ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SGJPAUIAsyncFireCompletion@23@@Z @ 0x101C6258
 * Callers:
 *     ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEJXZ @ 0x101C2FB0 (-FireCompletion@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsync.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$QueueTask@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_ffa815bf03d43205f237127b95a51c81_@@@Z @ 0x101BF3FE (--$QueueTask@V_lambda_ffa815bf03d43205f237127b95a51c81_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __thiscall Windows::Internal::ComTaskPoolHandler::_FireCompletion(int *this)
{
  int v1; // ebx
  int v3; // ecx
  int v4; // eax
  int result; // eax
  int *v6; // [esp+Ch] [ebp-8h] BYREF
  bool v7; // [esp+13h] [ebp-1h]

  v1 = *((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index);
  if ( *(int *)(v1 + 8) > 4 )
  {
    v6 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
    v6 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
    v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_ffa815bf03d43205f237127b95a51c81_>(v3, &v6) >= 0;
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int *))(*v6 + 8))(*(_DWORD *)(*v6 + 8), v6);
    if ( this )
      (*(void (__thiscall **)(_DWORD, int *))(*this + 8))(*(_DWORD *)(*this + 8), this);
    if ( v7 )
      return 0;
  }
  v4 = *this;
  ++*(_DWORD *)(v1 + 8);
  result = (*(int (__thiscall **)(_DWORD, int *))(v4 + 12))(*(_DWORD *)(v4 + 12), this);
  --*(_DWORD *)(v1 + 8);
  return result;
}
