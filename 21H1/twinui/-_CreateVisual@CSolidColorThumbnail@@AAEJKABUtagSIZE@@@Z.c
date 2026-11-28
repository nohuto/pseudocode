/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z @ 0x100E35FB
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E35A2 (-RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YGJPAUIDCompositionDesktopDevice@@PAUIDCompositionVisual2@@MM@Z @ 0x100E36B4 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YGJPAUIDCom.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z @ 0x100E3753 (-_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CSolidColorThumbnail::_CreateVisual(
        CSolidColorThumbnail *this,
        GDIHelpers *a2,
        const struct tagSIZE *a3)
{
  int ColorVisual; // esi
  int v5; // esi
  int *v6; // edi
  float v8; // [esp+4h] [ebp-28h]
  float cy; // [esp+18h] [ebp-14h]
  float cx; // [esp+18h] [ebp-14h]
  struct IDCompositionVisual2 *v11[4]; // [esp+1Ch] [ebp-10h] BYREF

  v11[0] = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  ColorVisual = CDCompAbstractThumbnail::_CreateColorVisual(this, a2, 0xFFu, v11);
  if ( ColorVisual >= 0 )
  {
    cy = (float)a3->cy;
    v8 = cy;
    cx = (float)a3->cx;
    ColorVisual = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(cx, v8);
    if ( ColorVisual >= 0 )
    {
      v5 = *((_DWORD *)this + 72);
      v6 = (int *)((char *)this + 80);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
      ColorVisual = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(
                      *(_DWORD *)(*(_DWORD *)v5 + 24),
                      v5,
                      v6);
      if ( ColorVisual >= 0 )
        ColorVisual = (*(int (__thiscall **)(_DWORD, int, struct IDCompositionVisual2 *, _DWORD, _DWORD))(*(_DWORD *)*v6 + 64))(
                        *(_DWORD *)(*(_DWORD *)*v6 + 64),
                        *v6,
                        v11[0],
                        0,
                        0);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
  return ColorVisual;
}
