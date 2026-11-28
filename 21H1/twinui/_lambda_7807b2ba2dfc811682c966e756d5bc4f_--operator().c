/*
 * XREFs of _lambda_7807b2ba2dfc811682c966e756d5bc4f_::operator() @ 0x1031785C
 * Callers:
 *     _lambda_b7c785bdeeffc22c5e845030fa2cfb5b_::operator() @ 0x1031789B (_lambda_b7c785bdeeffc22c5e845030fa2cfb5b_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QAEXV?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@PAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@AGJPAPAUIPickerClosingOperation@3456@@Z@Z @ 0x103163C8 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PAUIFileO.c)
 */

int __thiscall lambda_7807b2ba2dfc811682c966e756d5bc4f_::operator()(CMarshaledInterface::CMarshalStream **this, int a2)
{
  CMarshaledInterface::CMarshalStream *v4; // [esp-14h] [ebp-20h] BYREF
  int v5; // [esp-8h] [ebp-14h]
  wil::TraceLoggingProvider *v6; // [esp-4h] [ebp-10h]

  v6 = (wil::TraceLoggingProvider *) __stdcall Windows::Storage::Pickers::Provider::IPickerClosingEventArgs::`vcall'{24,{flat}};
  v5 = a2;
  v4 = *this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
  return CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(
           (_DWORD *)this[3] + 2,
           v4,
           (int)this[1],
           (int)this[2],
           v5,
           v6);
}
