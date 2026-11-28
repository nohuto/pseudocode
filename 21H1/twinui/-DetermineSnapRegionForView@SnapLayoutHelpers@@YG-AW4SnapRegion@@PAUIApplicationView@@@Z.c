/*
 * XREFs of ?DetermineSnapRegionForView@SnapLayoutHelpers@@YG?AW4SnapRegion@@PAUIApplicationView@@@Z @ 0x1038BA20
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?IsViewHalfSnappedLeft@CShellSnapComponent@@UAGHPAUIApplicationView@@@Z @ 0x10386300 (-IsViewHalfSnappedLeft@CShellSnapComponent@@UAGHPAUIApplicationView@@@Z.c)
 *     ?IsViewHalfSnappedRight@CShellSnapComponent@@UAGHPAUIApplicationView@@@Z @ 0x10386320 (-IsViewHalfSnappedRight@CShellSnapComponent@@UAGHPAUIApplicationView@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z @ 0x1038C5A6 (-IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCRect@Geometry@@PAUIImmersiveMonitor@@@Z @ 0x100DCB2E (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCRect@Geometry@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall SnapLayoutHelpers::DetermineSnapRegionForView(void *this)
{
  int v1; // edi
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  CImmersiveMonitor *v8; // [esp+10h] [ebp-18h] BYREF
  unsigned int v9[4]; // [esp+14h] [ebp-14h] BYREF
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v1 = 0;
  v8 = 0;
  memset(v9, 0, sizeof(v9));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v8);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, CImmersiveMonitor **))(*(_DWORD *)this + 40))(
                 *(_DWORD *)(*(_DWORD *)this + 40),
                 this,
                 &v8);
  if ( (int)v3 < 0
    || (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 64))(
                       *(_DWORD *)(*(_DWORD *)this + 64),
                       this,
                       v9),
        (int)v3 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v3,
      v5,
      v6,
      v7);
  }
  else
  {
    v1 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v9, v8);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v8);
  return v1;
}
