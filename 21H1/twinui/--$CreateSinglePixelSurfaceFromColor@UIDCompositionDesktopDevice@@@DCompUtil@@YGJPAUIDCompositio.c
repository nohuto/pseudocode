/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YGJPAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PAPAUIDCompositionSurface@@@Z @ 0x100E3820
 * Callers:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z @ 0x100E3753 (-_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x100DE6C1 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YGJPAUIDCompositionSurface@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
        int a1,
        int a2,
        char a3,
        _DWORD *a4)
{
  int updated; // esi
  void *v7; // ecx
  void *v9[4]; // [esp+10h] [ebp-10h] BYREF

  v9[0] = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v9);
  v9[0] = 0;
  updated = (*(int (__thiscall **)(_DWORD, int, int, int, int, int, void **))(*(_DWORD *)a1 + 32))(
              *(_DWORD *)(*(_DWORD *)a1 + 32),
              a1,
              1,
              1,
              87,
              a2,
              v9);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v9[0], a3), updated < 0) )
  {
    v7 = 0;
  }
  else
  {
    v7 = v9[0];
    v9[0] = 0;
  }
  *a4 = v7;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v9);
  return updated;
}
