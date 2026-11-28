/*
 * XREFs of ?_ProjectUpdateErrorString@DevicesUI@@AAEXXZ @ 0x10404658
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z @ 0x10404B4D (-_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

void __thiscall DevicesUI::_ProjectUpdateErrorString(HINSTANCE this)
{
  const unsigned __int16 **v2; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v3[3]; // [esp+4h] [ebp-14h] BYREF
  unsigned int v4; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 v5; // [esp+14h] [ebp-4h] BYREF

  v3[1] = 0;
  v3[2] = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x2567u,
         (HMODULE)&_ImageBase,
         this,
         (const WCHAR **)&v4,
         &v5,
         v2,
         0)
    && Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         v3,
         (unsigned __int16 *)v4,
         (unsigned int *)v5) >= 0 )
  {
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 74), v3[0]);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v3);
}
