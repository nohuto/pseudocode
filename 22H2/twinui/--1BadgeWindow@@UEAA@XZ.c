/*
 * XREFs of ??1BadgeWindow@@UEAA@XZ @ 0x1801F9BB8
 * Callers:
 *     ??_GBadgeWindow@@UEAAPEAXI@Z @ 0x1801F9C60 (--_GBadgeWindow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::~BadgeWindow(BadgeWindow *this)
{
  char *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &BadgeWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>'};
  *((_QWORD *)this + 2) = &BadgeWindow::`vftable'{for `CWRLImpWndProc<BadgeWindow>'};
  v2 = (char *)*((_QWORD *)this + 17);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    RemoveFontMemResourceEx(v2);
  v3 = (void *)*((_QWORD *)this + 13);
  if ( v3 )
    DeleteObject(v3);
  v4 = (void *)*((_QWORD *)this + 12);
  if ( v4 )
    DeleteObject(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
