/*
 * XREFs of ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18030C724
 * Callers:
 *     ?OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18030EC30 (-OnLocationReset@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A850 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003A8A4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 v7; // [rsp+28h] [rbp-18h] BYREF
  int (__fastcall ***v8)(_QWORD, GUID *, IUnknown **); // [rsp+30h] [rbp-10h]
  IUnknown *v9; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *v10; // [rsp+68h] [rbp+28h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF

  v11 = a3;
  v9 = (IUnknown *)a1;
  v5 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 224;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( (**a2)(a2, &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c, &v10) >= 0 )
  {
    v7 = 0LL;
    v11 = 2;
    v9 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &v7,
      &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c,
      &v9,
      &v11);
    if ( v7 )
      v5 = a2;
    v8 = v5;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)a1, &v7);
    *(_QWORD *)(a1 + 8) = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return a1;
}
