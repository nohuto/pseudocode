/*
 * XREFs of ?RuntimeClassInitialize@CSolidColorThumbnail@@QAEJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E35A2
 * Callers:
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCSolidColorThumbnail@@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100E3497 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x100E1490 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IAEJABUtagSIZE@@PAUIDCompThumbnailParent@@PAUIS.c)
 *     ?_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z @ 0x100E35FB (-_CreateVisual@CSolidColorThumbnail@@AAEJKABUtagSIZE@@@Z.c)
 *     ??$?4UIPopupWindow@@@?$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z @ 0x100E38E1 (--$-4UIPopupWindow@@@-$ComPtr@UIPopupBase@@@WRL@Microsoft@@QAEAAV012@PAUIPopupWindow@@@Z.c)
 */

void *__thiscall CSolidColorThumbnail::RuntimeClassInitialize(
        CSolidColorThumbnail *this,
        GDIHelpers *a2,
        const struct tagSIZE *a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6)
{
  int v7; // eax
  void *result; // eax

  *((_BYTE *)this + 272) = 0;
  v7 = (*(int (__thiscall **)(_DWORD, struct ISwitchThumbnailDeviceManager *))(*(_DWORD *)a5 + 40))(
         *(_DWORD *)(*(_DWORD *)a5 + 40),
         a5);
  Microsoft::WRL::ComPtr<IPopupBase>::operator=<IPopupWindow>(v7);
  result = (void *)CSolidColorThumbnail::_CreateVisual(this, a2, a3);
  if ( (int)result >= 0 )
    return CDCompAbstractThumbnail::RuntimeClassInitialize(this, a3, a4, a5, a6);
  return result;
}
