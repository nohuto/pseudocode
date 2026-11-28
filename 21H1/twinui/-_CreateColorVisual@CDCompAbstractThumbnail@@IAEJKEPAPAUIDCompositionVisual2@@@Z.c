/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z @ 0x100E3753
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z @ 0x100E35FB (-_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z @ 0x1022CC0F (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AAEJUColor@UI@Windows@@ABUtagSIZE@@@Z.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090 (-SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YGJPAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PAPAUIDCompositionSurface@@@Z @ 0x100E3820 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YGJPAUIDCompositio.c)
 *     ?InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z @ 0x100E3896 (-InitRGB@GDIHelpers@@YGXPAUtagRGBQUAD@@EK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        GDIHelpers *a2,
        unsigned __int8 a3,
        struct IDCompositionVisual2 **a4)
{
  int v4; // esi
  int v5; // esi
  struct IDCompositionVisual2 *v6; // eax
  struct tagRGBQUAD *v8; // [esp+0h] [ebp-2Ch]
  unsigned __int8 v9; // [esp+4h] [ebp-28h]
  unsigned int v10; // [esp+8h] [ebp-24h]
  int v11; // [esp+14h] [ebp-18h]
  int v12; // [esp+18h] [ebp-14h] BYREF
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v13[0] = 0;
  *a4 = 0;
  v14 = 0;
  v4 = *((_DWORD *)this + 72);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, v13);
  if ( v5 >= 0 )
  {
    v12 = 0;
    LOBYTE(v14) = 1;
    GDIHelpers::InitRGB(a2, v8, v9, v10);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
    v5 = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(v11, &v12);
    if ( v5 >= 0 )
      v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13[0] + 60))(
             *(_DWORD *)(*(_DWORD *)v13[0] + 60),
             v13[0],
             v12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
    if ( v5 >= 0 )
    {
      v6 = (struct IDCompositionVisual2 *)v13[0];
      v13[0] = 0;
      *a4 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  return v5;
}
