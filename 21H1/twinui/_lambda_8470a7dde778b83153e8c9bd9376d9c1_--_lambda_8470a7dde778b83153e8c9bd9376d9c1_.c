/*
 * XREFs of _lambda_8470a7dde778b83153e8c9bd9376d9c1_::_lambda_8470a7dde778b83153e8c9bd9376d9c1_ @ 0x10150DDE
 * Callers:
 *     ?ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6A46 (-ShowToast@TabletModeToast@@QAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IBEXXZ @ 0x103B62DE (-InternalAddRef@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IBEXXZ.c)
 */

_DWORD *__thiscall lambda_8470a7dde778b83153e8c9bd9376d9c1_::_lambda_8470a7dde778b83153e8c9bd9376d9c1_(
        _DWORD *this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  *this = a2;
  this[1] = *a3;
  this[2] = *a4;
  this[3] = *a5;
  Microsoft::WRL::ComPtr<TabletModeToast>::InternalAddRef();
  return this;
}
