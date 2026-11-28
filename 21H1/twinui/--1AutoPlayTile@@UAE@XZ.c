/*
 * XREFs of ??1AutoPlayTile@@UAE@XZ @ 0x101CA34E
 * Callers:
 *     ??_EAutoPlayTile@@UAEPAXI@Z @ 0x101CA4A0 (--_EAutoPlayTile@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 */

void __thiscall AutoPlayTile::~AutoPlayTile(AutoPlayTile *this)
{
  int v2; // eax
  DirectUI::Proxy *v3; // edi
  CAutoPlayHandlerChooser *v4; // ecx

  v2 = *((_DWORD *)this + 69);
  v3 = (AutoPlayTile *)((char *)this + 256);
  *(_DWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  *((_DWORD *)this + 64) = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  if ( v2 )
    DevCloseObjectQuery(v2);
  v4 = (CAutoPlayHandlerChooser *)*((_DWORD *)this + 70);
  if ( v4 )
    CAutoPlayHandlerChooser::Release(v4);
  CoTaskMemFree(*((LPVOID *)this + 72));
  CoTaskMemFree(*((LPVOID *)this + 71));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 66);
  DirectUI::Proxy::~Proxy(v3);
  DirectUI::TouchButton::~TouchButton(this);
}
