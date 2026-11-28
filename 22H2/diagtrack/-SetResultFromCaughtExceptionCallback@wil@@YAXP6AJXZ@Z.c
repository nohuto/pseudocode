/*
 * XREFs of ?SetResultFromCaughtExceptionCallback@wil@@YAXP6AJXZ@Z @ 0x18017CA24
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180178630 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18015846C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::SetResultFromCaughtExceptionCallback(wil *this, int (*a2)(void))
{
  const struct wil::FailureInfo *v2; // rdx
  _BYTE v3[152]; // [rsp+20h] [rbp-98h] BYREF

  if ( wil::g_pfnResultFromCaughtException
    && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtExceptionBase )
  {
    memset_0(v3, 0, 0x90uLL);
    wil::details::WilFailFast((wil::details *)v3, v2);
  }
  wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtExceptionBase;
}
