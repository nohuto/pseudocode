/*
 * XREFs of ?_SetDialogTitle@CLockScreenConsentDialog@@AAEJXZ @ 0x102C732A
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QAEJXZ @ 0x102C6A47 (-CreateAndShow@CLockScreenConsentDialog@@QAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1023EF5A (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     ?SetTitle@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E7D (-SetTitle@CMessageDialogHelper@@QAEJPBG@Z.c)
 */

int __thiscall CLockScreenConsentDialog::_SetDialogTitle(HINSTANCE this)
{
  int v2; // eax
  int v3; // esi
  const unsigned __int16 **v5; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v6; // [esp+4h] [ebp-18h]
  unsigned __int16 *v7[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v8; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v9; // [esp+18h] [ebp-4h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( *((_DWORD *)this + 6) )
  {
    v3 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            *((_DWORD *)this + 7) != 0 ? 10535 : 10532,
            (HMODULE)&_ImageBase,
            this,
            (const WCHAR **)&v8,
            &v9,
            v5,
            v6) )
      goto LABEL_6;
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v7,
           (unsigned __int16 *)v8,
           v9);
  }
  else
  {
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
           (int)v7,
           (HMODULE)&_ImageBase,
           0x2910u,
           *((_DWORD *)this + 1));
  }
  v3 = v2;
LABEL_6:
  if ( v3 >= 0 )
    v3 = CMessageDialogHelper::SetTitle(*((CMessageDialogHelper **)this + 3), v7[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
  return v3;
}
