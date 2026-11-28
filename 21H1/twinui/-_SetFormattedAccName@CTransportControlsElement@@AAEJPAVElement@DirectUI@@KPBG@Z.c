/*
 * XREFs of ?_SetFormattedAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@KPBG@Z @ 0x103C5015
 * Callers:
 *     ?SetArtistName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4984 (-SetArtistName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4AFA (-SetStreamName@CTransportControlsElement@@QAEJPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall CTransportControlsElement::_SetFormattedAccName(
        HINSTANCE this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // edi
  int v5; // esi
  int v6; // eax
  const unsigned __int16 **v8; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v9; // [esp+4h] [ebp-28h]
  _DWORD v10[3]; // [esp+Ch] [ebp-20h] BYREF
  const unsigned __int16 *v11[3]; // [esp+18h] [ebp-14h] BYREF
  unsigned int v12; // [esp+24h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+28h] [ebp-4h] BYREF

  v4 = 0;
  memset(v10, 0, sizeof(v10));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         a3,
         (HMODULE)&_ImageBase,
         this,
         (const WCHAR **)&v12,
         &v13,
         v8,
         v9) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10,
           (unsigned __int16 *)v12,
           v13);
    v4 = v10[0];
    v5 = v6;
  }
  if ( v5 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           0,
           (size_t *)v5,
           v11,
           v4,
           a4);
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetAccName(a2, v11[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  return v5;
}
