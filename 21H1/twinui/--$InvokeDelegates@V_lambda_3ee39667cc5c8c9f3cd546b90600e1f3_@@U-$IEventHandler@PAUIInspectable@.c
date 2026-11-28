/*
 * XREFs of ??$InvokeDelegates@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SGJV_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x102943FD
 * Callers:
 *     ??$DoInvoke@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@?$EventSource@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@Z @ 0x1029429A (--$DoInvoke@V_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_@@@-$EventSource@U-$IEventHandler@PAUIInsp.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArray@Details@12@@Z @ 0x101F5303 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@PAVEventTargetArr.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJUEventRegistrationToken@@@Z @ 0x101FC976 (-Remove@-$EventSource@U-$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 */

int __fastcall Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_3ee39667cc5c8c9f3cd546b90600e1f3_,Windows::Foundation::IEventHandler<IInspectable *>>(
        volatile signed __int32 *a1,
        RTL_SRWLOCK *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // ebx
  int *i; // edi
  int v6; // eax
  int v7; // esi
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v10[0] = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(v10, a1);
  v4 = v10[0];
  for ( i = *(int **)(v10[0] + 12); i != *(int **)(v4 + 16); ++i )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)*i + 12))(
           *(_DWORD *)(*(_DWORD *)*i + 12),
           *i,
           *a3,
           *a4);
    v7 = v6;
    if ( v6 < 0 )
    {
      RoTransformError(v6, 0, 0);
      if ( v7 == -2147417848 || v7 == -2147023174 || v7 == -1996357631 )
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
          a2,
          *i);
    }
  }
  v11 = -1;
  v10[0] = 0;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v4);
  return 0;
}
