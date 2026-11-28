/*
 * XREFs of ?GetDeferral@CPickerClosingOperation@@UAGJPAPAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10318670
 * Callers:
 *     <none>
 * Callees:
 *     ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IAEJPAPAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x10316E54 (--$_GetDeferral@VCPickerClosingDeferral@@@-$CDeferrableRequest@UIPickerClosingDeferral@Provider@.c)
 */

int __stdcall CPickerClosingOperation::GetDeferral(
        CPickerClosingOperation *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingDeferral **a2)
{
  return CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::_GetDeferral<CPickerClosingDeferral>(
           (int *)this + 2,
           a2);
}
