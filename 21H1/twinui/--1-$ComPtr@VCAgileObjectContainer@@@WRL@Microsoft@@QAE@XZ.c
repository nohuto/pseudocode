/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QAE@XZ @ 0x1035CFF4
 * Callers:
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

CAgileObjectContainer *__thiscall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **this)
{
  CAgileObjectContainer *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (CAgileObjectContainer *)CAgileObjectContainer::Release(result);
  }
  return result;
}
