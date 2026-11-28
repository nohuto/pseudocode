/*
 * XREFs of ?Notify@CPreviewThumbnail@@UAGJPBG@Z @ 0x698BBA60
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z @ 0x698BB350 (-DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ @ 0x698B41E9 (-_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ.c)
 */

int __stdcall CPreviewThumbnail::Notify(IUnknown **this, LPCWSTR pszStr1)
{
  DirectUI::Value *Value; // edi
  const WCHAR *String; // eax

  Value = DirectUI::Element::GetValue((DirectUI::Element *)(this - 37), CPreviewThumbnail::HidePropertyProp, 2, 0);
  String = DirectUI::Value::GetString(Value);
  if ( String && !StrCmpICW(pszStr1, String) )
    CPreviewThumbnail::_UpdateLayoutPos(this - 37);
  DirectUI::Value::Release(Value);
  return 0;
}
