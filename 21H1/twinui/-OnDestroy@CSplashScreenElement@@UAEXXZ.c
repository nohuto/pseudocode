/*
 * XREFs of ?OnDestroy@CSplashScreenElement@@UAEXXZ @ 0x103A6B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CSplashScreenElement::OnDestroy(CSplashScreenElement *this)
{
  int *v2; // ecx

  v2 = (int *)((char *)this + 132);
  if ( *v2 )
  {
    *(_DWORD *)(*v2 + 40) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  }
  DirectUI::Element::OnDestroy(this);
}
