/*
 * XREFs of ??$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@?$EventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@Z @ 0x1030685A
 * Callers:
 *     ??R?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@QBEXPAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x103089B9 (--R-$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@.c)
 *     ??R?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QBEXPAUIInspectable@@@Z @ 0x1031797D (--R-$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 *     ??R?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@QBEXPAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1031C020 (--R-$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEven.c)
 *     ??R?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QBEXPAUIInspectable@@@Z @ 0x1031C096 (--R-$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 *     ??R?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@QBEXPAUIInspectable@@@Z @ 0x1031E3DA (--R-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpd.c)
 *     _lambda_11e6c978b369cb44707d5550a92f480c_::operator() @ 0x103A534A (_lambda_11e6c978b369cb44707d5550a92f480c_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100BA1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_1f8a172a2f019977e6d77c53b47db105_@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_1f8a172a2f019977e6d77c53b47db105_@@PAVEventTargetArray@Details@12@PAV?$EventSource@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x10306B95 (--$InvokeDelegates@V_lambda_1f8a172a2f019977e6d77c53b47db105_@@U-$ITypedEventHandler@PAVFileSave.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3de41f37703f64f4fa08ec387c4e3c32_>(
        int this,
        int a2,
        int a3)
{
  int v4; // edi
  RTL_SRWLOCK *v5; // esi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v5 = (RTL_SRWLOCK *)(this + 4);
  v8 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)(this + 4));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v8, (int *)this);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = v8;
  if ( v8 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_1f8a172a2f019977e6d77c53b47db105_,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
  }
  return v4;
}
