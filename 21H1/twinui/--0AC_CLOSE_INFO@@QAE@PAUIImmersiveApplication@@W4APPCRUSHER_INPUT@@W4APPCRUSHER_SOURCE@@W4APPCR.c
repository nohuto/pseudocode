/*
 * XREFs of ??0AC_CLOSE_INFO@@QAE@PAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@W4AppCrusherCloseResult@@_N@Z @ 0x1009CF4F
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

_DWORD *__thiscall AC_CLOSE_INFO::AC_CLOSE_INFO(_DWORD *this, int a2, int a3, int a4, int a5, int a6, char a7)
{
  *this = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
  this[1] = 10;
  this[2] = 11;
  this[3] = 0;
  this[4] = 0;
  *((_BYTE *)this + 20) = 0;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(a2);
  this[1] = a3;
  this[2] = a4;
  this[3] = a5;
  this[4] = a6;
  *((_BYTE *)this + 20) = a7;
  return this;
}
