/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YGJPAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PAPAUIDCompositionSurface@@@Z @ 0x103EC530
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV?$function@$$A6GXXZ@std@@ABU_GUID@@PAPAX@Z @ 0x103ECB20 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV-$function@$$A6GXXZ@std@@ABU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x100DE6C1 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(int *this, char a2, _DWORD *a3)
{
  int v4; // esi
  int v5; // ecx
  int updated; // esi
  void *v7; // ecx
  void *v9[4]; // [esp+10h] [ebp-10h] BYREF

  v9[0] = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v9);
  v4 = *this;
  v5 = *(_DWORD *)(*this + 32);
  v9[0] = 0;
  updated = (*(int (__thiscall **)(int, int *, int, int, int, int, void **))(v4 + 32))(v5, this, 1, 1, 87, 3, v9);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v9[0], a2), updated < 0) )
  {
    v7 = 0;
  }
  else
  {
    v7 = v9[0];
    v9[0] = 0;
  }
  *a3 = v7;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v9);
  return updated;
}
