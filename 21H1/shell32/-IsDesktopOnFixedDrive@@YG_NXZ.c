/*
 * XREFs of ?IsDesktopOnFixedDrive@@YG_NXZ @ 0x6999B6B7
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x6997B132 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z @ 0x6999C26D (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QAEX_N@Z.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@@01_N@Z @ 0x69D0C279 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_e7e10de26b5c6687de0f10a00cbabe9e_@@QBEJXZ @ 0x6999B0D3 (--R_lambda_e7e10de26b5c6687de0f10a00cbabe9e_@@QBEJXZ.c)
 */

bool __stdcall IsDesktopOnFixedDrive()
{
  bool *v1; // [esp+4h] [ebp-Ch] BYREF
  char v2; // [esp+Bh] [ebp-5h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  _lambda_e7e10de26b5c6687de0f10a00cbabe9e_::operator()(&v1);
  return v2;
}
