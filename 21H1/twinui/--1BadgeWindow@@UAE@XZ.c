/*
 * XREFs of ??1BadgeWindow@@UAE@XZ @ 0x1023AB46
 * Callers:
 *     ??_EBadgeWindow@@UAEPAXI@Z @ 0x1023AC30 (--_EBadgeWindow@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall BadgeWindow::~BadgeWindow(BadgeWindow *this)
{
  int v2; // eax
  BOOL (__stdcall *v3)(HGDIOBJ); // [esp+10h] [ebp-24h] BYREF
  int v4; // [esp+14h] [ebp-20h] BYREF
  BOOL (__stdcall *v5)(HGDIOBJ); // [esp+18h] [ebp-1Ch] BYREF
  int v6; // [esp+1Ch] [ebp-18h] BYREF
  BOOL (__stdcall *v7)(HANDLE); // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-10h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  *(_DWORD *)this = &BadgeWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>'};
  *((_DWORD *)this + 3) = &BadgeWindow::`vftable'{for `CWRLImpWndProc<BadgeWindow>'};
  v9 = 0;
  v2 = *((_DWORD *)this + 24);
  if ( v2 && v2 != -1 )
  {
    v8 = *((_DWORD *)this + 24);
    v7 = RemoveFontMemResourceEx;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  v9 = 1;
  if ( *((_DWORD *)this + 18) )
  {
    v6 = *((_DWORD *)this + 18);
    v5 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  v9 = 2;
  if ( *((_DWORD *)this + 17) )
  {
    v4 = *((_DWORD *)this + 17);
    v3 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  v9 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 56);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
  *((_DWORD *)this + 2) = -1073741823;
}
