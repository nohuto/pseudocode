/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x1803662F8
 * Callers:
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x1803C710C (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x1803C755B (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006C664 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

CAgileObjectContainer *__fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **a1)
{
  CAgileObjectContainer *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CAgileObjectContainer *)CAgileObjectContainer::Release(result);
  }
  return result;
}
