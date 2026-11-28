/*
 * XREFs of ??1CAutoPlayHandlerChooser@@UAE@XZ @ 0x101CA3BB
 * Callers:
 *     ??_ECAutoPlayHandlerChooser@@UAEPAXI@Z @ 0x101CA4D0 (--_ECAutoPlayHandlerChooser@@UAEPAXI@Z.c)
 *     ??1CAutoplayDialog@@MAE@XZ @ 0x101CEC5C (--1CAutoplayDialog@@MAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(CAutoPlayHandlerChooser *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 51);
  *(_DWORD *)this = &CAutoPlayHandlerChooser::`vftable';
  if ( v2 )
    DevCloseObjectQuery(v2);
  if ( *((_DWORD *)this + 35) )
    DestroyWindow(*((HWND *)this + 35));
  CoTaskMemFree(*((LPVOID *)this + 2));
  CoTaskMemFree(*((LPVOID *)this + 3));
  CoTaskMemFree(*((LPVOID *)this + 46));
  CoTaskMemFree(*((LPVOID *)this + 47));
  CoTaskMemFree(*((LPVOID *)this + 48));
  CoTaskMemFree(*((LPVOID *)this + 53));
  CoTaskMemFree(*((LPVOID *)this + 54));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 45);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 42);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
  *((_DWORD *)this + 37) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((int)this + 148);
}
