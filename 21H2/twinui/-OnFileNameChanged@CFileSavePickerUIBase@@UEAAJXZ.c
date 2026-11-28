/*
 * XREFs of ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x180315330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180166750 (McTemplateU0z_EventWriteTransfer.c)
 *     ??0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@AEBVCMarshaledInterface@@AEBQEAX@Z @ 0x1802FA714 (--0_lambda_319e580b8c8fe99d3abe75e08ddebadc_@@QEAA@AEBV-$CInvoker@PEAUICachedFileUpdaterUI@Provi.c)
 *     ??$QueueTask@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_53715bea0934c8e4224e6c7e9c855490_@@@Z @ 0x180313B58 (--$QueueTask@V_lambda_53715bea0934c8e4224e6c7e9c855490_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180313F30 (--0-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSa.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFileSavePickerUIBase::OnFileNameChanged(CFileSavePickerUIBase *this, __int64 a2, int a3)
{
  const wchar_t *StringRawBuffer; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9[3]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[3]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11[3]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING string; // [rsp+80h] [rbp+10h] BYREF
  __int64 v13; // [rsp+88h] [rbp+18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    string = 0LL;
    (*(void (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 1) + 80LL))((char *)this - 8, &string);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      McTemplateU0z_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Picker_FileSavePickerUI_FileNameChanged_Info,
        StringRawBuffer);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  string = (HSTRING)v9;
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>(
    (__int64)v9,
    (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))this - 1,
    a3);
  v13 = 0LL;
  string = 0LL;
  v5 = _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
         (__int64)v10,
         (__int64)v9,
         &string,
         &v13);
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_53715bea0934c8e4224e6c7e9c855490_>(v6, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return v7;
}
