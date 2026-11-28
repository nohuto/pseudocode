/*
 * XREFs of ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QAEJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DC97
 * Callers:
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompDesktopThumbnail@@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B90F (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AAPAUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDC.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ?_CreateVisual@CDCompDesktopThumbnail@@AAEJPAUIDCompositionDesktopDevice@@ABUtagSIZE@@ABUtagRECT@@@Z @ 0x1022EF8A (-_CreateVisual@CDCompDesktopThumbnail@@AAEJPAUIDCompositionDesktopDevice@@ABUtagSIZE@@ABUtagRECT.c)
 */

void *__thiscall CDCompDesktopThumbnail::RuntimeClassInitialize(
        CDCompDesktopThumbnail *this,
        struct tagSIZE *a2,
        const struct tagRECT *a3,
        HWND a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7)
{
  LONG cx; // eax
  LONG cy; // edx
  int v10; // eax
  struct IDCompositionDesktopDevice *v11; // eax
  void *result; // eax
  struct tagSIZE v13; // [esp+18h] [ebp-8h] BYREF

  *((_DWORD *)this + 94) = a4;
  if ( a2 )
  {
    cx = a2->cx;
    cy = a2->cy;
  }
  else
  {
    cx = a3->right - a3->left;
    cy = a3->bottom - a3->top;
  }
  v13.cx = cx;
  v10 = *(_DWORD *)a6;
  v13.cy = cy;
  v11 = (struct IDCompositionDesktopDevice *)(*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(v10 + 40))(
                                               *(_DWORD *)(v10 + 40),
                                               a6);
  result = (void *)CDCompDesktopThumbnail::_CreateVisual(this, v11, &v13, a3);
  if ( (int)result >= 0 )
    return CDCompAbstractThumbnail::RuntimeClassInitialize(this, &v13, a5, a6, a7);
  return result;
}
