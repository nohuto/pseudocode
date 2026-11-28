/*
 * XREFs of ?get@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QAEPAVEnterpriseChromeTelemetry@EnterpriseChrome@@P6AXXZ@Z @ 0x1023EC70
 * Callers:
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SGX$$QAW4BadgeState@@$$QA_N@Z @ 0x1023C108 (--$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChro.c)
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ @ 0x101EA4BB (--1Completer@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(
         &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v2[0] = &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    Context = &dword_104401E4;
    dword_104401E4 = (int)&ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OverlayModeTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
