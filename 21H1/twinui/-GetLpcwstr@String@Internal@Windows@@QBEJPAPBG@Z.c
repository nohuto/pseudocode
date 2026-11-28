/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8
 * Callers:
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F580 (-SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z @ 0x10311C67 (-_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z.c)
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 *     ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@PAE@Z @ 0x10319AEE (-_IsInBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedE.c)
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPAUHSTRING__@@@Z @ 0x10319B43 (-_RemoveFromBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$I.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::String::GetLpcwstr(HSTRING *this, const unsigned __int16 **a2)
{
  BOOL hasEmbedNull; // [esp+4h] [ebp-4h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0;
    return -2147024809;
  }
  else
  {
    *a2 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*this, 0);
    return 0;
  }
}
