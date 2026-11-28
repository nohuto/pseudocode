/*
 * XREFs of ??1AutoPlayTile@@UEAA@XZ @ 0x180167E68
 * Callers:
 *     ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x180168080 (--_GAutoPlayTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18016A158 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall AutoPlayTile::~AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::Proxy *v2; // rdi
  __int64 v3; // rcx
  CAutoPlayHandlerChooser *v4; // rcx

  *(_QWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  v2 = (AutoPlayTile *)((char *)this + 368);
  v3 = *((_QWORD *)this + 50);
  *(_QWORD *)v2 = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  if ( v3 )
    DevCloseObjectQuery();
  v4 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 51);
  if ( v4 )
    CAutoPlayHandlerChooser::Release(v4);
  CoTaskMemFree(*((LPVOID *)this + 53));
  CoTaskMemFree(*((LPVOID *)this + 52));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  DirectUI::Proxy::~Proxy(v2);
  DirectUI::TouchButton::~TouchButton(this);
}
