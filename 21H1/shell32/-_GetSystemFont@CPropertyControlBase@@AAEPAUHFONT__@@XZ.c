/*
 * XREFs of ?_GetSystemFont@CPropertyControlBase@@AAEPAUHFONT__@@XZ @ 0x698BEB6C
 * Callers:
 *     ?GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z @ 0x698BEB3C (-GetFont@CPropertyControlBase@@IAEPAUHFONT__@@PAU2@@Z.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z @ 0x698F99DC (-SHComputeSystemToMonitorDPIRatio@@YGNPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

HFONT __thiscall CPropertyControlBase::_GetSystemFont(CPropertyControlBase *this)
{
  double v3; // st7
  size_t v4; // [esp-4h] [ebp-70h]
  HWND v5; // [esp+0h] [ebp-6Ch]
  LOGFONTW pvParam; // [esp+Ch] [ebp-60h] BYREF

  if ( !*((_DWORD *)this + 33) )
  {
    LODWORD(v4) = 92;
    memset(&pvParam, 0, v4);
    if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    {
      v3 = SHComputeSystemToMonitorDPIRatio(v5);
      pvParam.lfHeight = (int)(v3 * (double)pvParam.lfHeight);
      *((_DWORD *)this + 33) = CreateFontIndirectW(&pvParam);
    }
  }
  return (HFONT)*((_DWORD *)this + 33);
}
