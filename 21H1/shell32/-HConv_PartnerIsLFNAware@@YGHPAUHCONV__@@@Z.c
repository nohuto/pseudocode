/*
 * XREFs of ?HConv_PartnerIsLFNAware@@YGHPAUHCONV__@@@Z @ 0x69C6FBEC
 * Callers:
 *     ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C (-HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Window_IsLFNAware@@YGHPAUHWND__@@@Z @ 0x69AA16AD (-Window_IsLFNAware@@YGHPAUHWND__@@@Z.c)
 *     _IsDesktopWindow@4 @ 0x69C8FF8F (_IsDesktopWindow@4.c)
 */

BOOL __thiscall HConv_PartnerIsLFNAware(HCONV this)
{
  HWND v1; // esi
  struct tagCONVINFO pConvInfo; // [esp+8h] [ebp-68h] BYREF

  *(_DWORD *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode = 0;
  pConvInfo.cb = 96;
  DdeQueryConvInfo(this, 0xFFFFFFFF, &pConvInfo);
  v1 = *(HWND *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode;
  return *(_DWORD *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode
      && !IsDesktopWindow(*(HWND *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode)
      && Window_IsLFNAware(v1);
}
