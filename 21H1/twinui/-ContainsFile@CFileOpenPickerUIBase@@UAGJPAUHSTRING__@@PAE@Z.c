/*
 * XREFs of ?ContainsFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAE@Z @ 0x103184E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@PAE@Z @ 0x10319AEE (-_IsInBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedE.c)
 */

int __stdcall CFileOpenPickerUIBase::ContainsFile(CFileOpenPickerUIBase *this, HSTRING a2, unsigned __int8 *a3)
{
  return CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_IsInBasket(
           this,
           a2,
           a3);
}
