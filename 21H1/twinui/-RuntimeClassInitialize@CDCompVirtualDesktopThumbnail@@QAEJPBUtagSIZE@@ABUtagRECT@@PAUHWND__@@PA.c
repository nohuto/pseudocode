/*
 * XREFs of ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QAEJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DF83
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompVirtualDesktopThumbnail@@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022BA58 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AAPBUtagSIZE@@ABUtagRECT@@AAPAUHWND__@@A.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_CreateVisual@CDCompVirtualDesktopThumbnail@@AAEJPAUIDCompositionDesktopDevice@@ABUtagSIZE@@@Z @ 0x1022F062 (-_CreateVisual@CDCompVirtualDesktopThumbnail@@AAEJPAUIDCompositionDesktopDevice@@ABUtagSIZE@@@Z.c)
 */

void *__thiscall CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(
        CDCompVirtualDesktopThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        HWND a4,
        struct IDCompThumbnailParent *a5,
        struct ISwitchThumbnailDeviceManager *a6,
        struct ISwitchThumbnailFactory *a7)
{
  LONG cx; // eax
  LONG cy; // ecx
  struct IDCompositionDesktopDevice *v10; // eax
  void *Visual; // esi
  int v12; // edx
  const struct tagSIZE *v14; // [esp-4h] [ebp-24h]
  unsigned int v15; // [esp+0h] [ebp-20h]
  const char *v16; // [esp+4h] [ebp-1Ch]
  int v17; // [esp+8h] [ebp-18h]
  struct tagSIZE v18; // [esp+18h] [ebp-8h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  *((_DWORD *)this + 96) = a4;
  *(struct tagRECT *)((char *)this + 388) = *a3;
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
  v18.cx = cx;
  v14 = (const struct tagSIZE *)cy;
  v18.cy = cy;
  v10 = (struct IDCompositionDesktopDevice *)(*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)a6 + 40))(
                                               *(_DWORD *)(*(_DWORD *)a6 + 40),
                                               a6);
  Visual = (void *)CDCompVirtualDesktopThumbnail::_CreateVisual(this, v10, v14);
  if ( (int)Visual < 0 )
  {
    v12 = 2670;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Visual,
      v15,
      v16,
      v17);
    return Visual;
  }
  Visual = CDCompAbstractThumbnail::RuntimeClassInitialize(this, &v18, a5, a6, a7);
  if ( (int)Visual < 0 )
  {
    v12 = 2671;
    goto LABEL_8;
  }
  return Visual;
}
