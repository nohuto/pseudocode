/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180008920
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1800089A0 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180008B2C (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x180009844 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180009868 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(CImmersiveOpenWithUI *this, struct IPopupWindow *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rbx
  OpenWithTelemetry *v6; // rcx

  if ( !*((_BYTE *)this + 530) )
  {
    v3 = *((_QWORD *)this + 210);
    if ( OpenWithTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)a2) )
    {
      v5 = (const unsigned __int16 *)*((_QWORD *)this + 43);
      wil::details::static_lazy<OpenWithTelemetry>::get(
        v4,
        _lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      OpenWithTelemetry::DialogDismissed_(v6, v5, (const struct _GUID *)(v3 + 8));
    }
    CImmersiveOpenWithUI::_OnClose(this, 6LL, 2LL);
    *((_BYTE *)this + 528) = 1;
  }
  return 0LL;
}
