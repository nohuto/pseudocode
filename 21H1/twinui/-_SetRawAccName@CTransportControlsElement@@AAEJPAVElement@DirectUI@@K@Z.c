/*
 * XREFs of ?_SetRawAccName@CTransportControlsElement@@AAEJPAVElement@DirectUI@@K@Z @ 0x103C50AB
 * Callers:
 *     ?SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z @ 0x103C4A9E (-SetPlayPauseButtonState@CTransportControlsElement@@QAEJ_N0@Z.c)
 *     ?_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ @ 0x103C4BFB (-_InitializePrevNextButtons@CTransportControlsElement@@AAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 */

int __thiscall CTransportControlsElement::_SetRawAccName(HINSTANCE this, struct DirectUI::Element *a2, unsigned int a3)
{
  const unsigned __int16 *v3; // edi
  int v4; // esi
  int v5; // eax
  const unsigned __int16 **v7; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v8; // [esp+4h] [ebp-18h]
  _DWORD v9[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v10; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v11; // [esp+18h] [ebp-4h] BYREF

  v3 = 0;
  memset(v9, 0, sizeof(v9));
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         a3,
         (HMODULE)&_ImageBase,
         this,
         (const WCHAR **)&v10,
         &v11,
         v7,
         v8) )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v9,
           (unsigned __int16 *)v10,
           v11);
    v3 = (const unsigned __int16 *)v9[0];
    v4 = v5;
  }
  if ( v4 >= 0 )
    v4 = DirectUI::Element::SetAccName(a2, v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v9);
  return v4;
}
