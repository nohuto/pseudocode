/*
 * XREFs of ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QAEAAV012@PAUIObjectArray@@@Z @ 0x103857EA
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 */

CEnumerableObjectCollection **__thiscall Microsoft::WRL::ComPtr<IObjectArray>::operator=(
        CEnumerableObjectCollection **this,
        CEnumerableObjectCollection *a2)
{
  CEnumerableObjectCollection *v4; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
    v4 = *this;
    *this = a2;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v4);
  }
  return this;
}
