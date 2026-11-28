/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___ @ 0x1013CD91
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___ @ 0x1013CC43 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_1013CC43.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z @ 0x100AB6CD (--0WeakRef@WRL@Microsoft@@QAE@$$QAV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1025C6EC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PAUIInspectable@@@Fou.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IEventHandler_impl_IInspectable___::___IInspectable___IInspectable____::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_e8e91dfef19f70f52e1494831904cfae___1_IInspectable___IInspectable___(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // ecx
  _DWORD *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>();
  Microsoft::WRL::WeakRef::WeakRef(this + 3, a2);
  *(_DWORD *)(v3 + 4) = a2[1];
  result = this;
  *this = &off_1000D698;
  return result;
}
