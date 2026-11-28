/*
 * XREFs of ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAE?AV123@XZ @ 0x1023E849
 * Callers:
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z @ 0x1023D7A0 (-OnDragEnd@BadgeWindowController@@UAGJABUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UAGJI@Z @ 0x1023DA00 (-OnKeyDown@BadgeWindowController@@UAGJI@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 */

struct wil::details::IFailureCallback *__thiscall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
        int this,
        struct wil::details::IFailureCallback *a2)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a2,
    (_DWORD *)this,
    **(_DWORD **)(this + 24) == 1);
  *(_DWORD *)a2 = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  return a2;
}
