/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QAEJPAUIPopupWindow@@@Z @ 0x10286600
 * Callers:
 *     <none>
 * Callees:
 *     ??$DialogDismissed@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282E3D (--$DialogDismissed@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28 (-_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@.c)
 */

int __thiscall CImmersiveOpenWithUI::OnDismissCommand(const unsigned __int16 **this, struct IPopupWindow *a2)
{
  if ( !*((_BYTE *)this + 290) )
  {
    OpenWithTelemetry::DialogDismissed<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      this + 44,
      (const struct _GUID *)(this[350] + 4));
    CImmersiveOpenWithUI::_OnClose(this, 6, 2, 0);
    *((_BYTE *)this + 288) = 1;
  }
  return 0;
}
