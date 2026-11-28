/*
 * XREFs of ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x101E250B
 * Callers:
 *     ??0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z @ 0x101E20F4 (--0ApplicationIdentityInfo@@QAE@PAUHSTRING__@@PBG11KKPAUIInspectable@@@Z.c)
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z @ 0x103D9090 (-put_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 */

CHostExperienceManager **__thiscall Microsoft::WRL::ComPtr<IInspectable>::operator=(
        CHostExperienceManager **this,
        CHostExperienceManager *a2)
{
  CHostExperienceManager *v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v4);
  }
  return this;
}
