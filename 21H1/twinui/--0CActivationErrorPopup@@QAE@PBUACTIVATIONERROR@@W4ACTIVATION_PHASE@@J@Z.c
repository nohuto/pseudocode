/*
 * XREFs of ??0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x101A9A78
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 * Callees:
 *     _IsComCtl32Present@0 @ 0x10129D5E (_IsComCtl32Present@0.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__thiscall CActivationErrorPopup::CActivationErrorPopup(_DWORD *this, int a2, int a3, int a4)
{
  char v5; // al
  _DWORD *result; // eax
  int v7; // [esp-4h] [ebp-8h]

  v5 = IsComCtl32Present((int)this);
  this[1] = -2147024875;
  this[2] = 2;
  v7 = v5 != 0 ? 0 : 2;
  this[3] = v7;
  this[1] = CDUIResourceManager::InitThread(&g_resmgrActivationErrorPopupDUI, 2, v7);
  this[4] = a2;
  this[5] = 0;
  this[6] = 0;
  this[7] = 0;
  this[10] = 0;
  this[11] = 0;
  this[12] = 0;
  this[13] = 0;
  this[14] = 0;
  this[15] = a3;
  this[16] = a4;
  result = this;
  *this = &CActivationErrorPopup::`vftable';
  this[9] = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  return result;
}
