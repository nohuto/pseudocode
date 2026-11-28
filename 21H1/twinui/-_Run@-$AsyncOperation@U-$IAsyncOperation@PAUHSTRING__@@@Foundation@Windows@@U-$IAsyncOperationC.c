/*
 * XREFs of ?_Run@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AAEXW4AsyncStage@23@J@Z @ 0x101C6746
 * Callers:
 *     ?OnCancel@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEXXZ @ 0x101C4000 (-OnCancel@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperat.c)
 *     ?OnStart@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEJXZ @ 0x101C4090 (-OnStart@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperati.c)
 *     ?Run@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGXXZ @ 0x101C4D90 (-Run@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationCo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AfterComplete@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AAEXXZ @ 0x101C5DE7 (-_AfterComplete@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsync.c)
 *     ?_AfterExecute@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AAEXJ@Z @ 0x101C5ED7 (-_AfterExecute@-$AsyncOperation@U-$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U-$IAsyncO.c)
 */

void __thiscall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_Run(
        int this,
        int a2,
        int a3)
{
  bool v4; // cl
  signed __int32 v5; // eax

  if ( a2 == 2 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(this + 136)) != 1 )
      return;
    (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(this + 148) + 4))(
      *(_DWORD *)(this + 148),
      2,
      a3,
      this + 168);
    v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(this + 144), 0xFFFFFFFF) == 1;
    if ( _InterlockedIncrement((volatile signed __int32 *)(this + 140)) == 1 )
    {
      (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(this + 148) + 4))(
        *(_DWORD *)(this + 148),
        1,
        -2147023673,
        this + 168);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(this + 144), 0xFFFFFFFF) )
      {
LABEL_7:
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterComplete(this);
        return;
      }
      v4 = 0;
    }
    if ( !v4 )
      return;
    goto LABEL_7;
  }
  if ( a2 == 1 && _InterlockedIncrement((volatile signed __int32 *)(this + 140)) == 1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(this + 148) + 4))(
           *(_DWORD *)(this + 148),
           1,
           a3,
           this + 168);
    if ( v5 >= 0 && *(_BYTE *)(this + 173) )
    {
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(this + 160), 0xFFFFFFFF) )
        Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
          this,
          *(_DWORD *)(this + 164));
    }
    else
    {
      Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::_AfterExecute(
        this,
        v5);
    }
  }
}
