/*
 * XREFs of ?_BindAppDetailsWorker@CTransportControlsManager@@AAEJPBG@Z @ 0x103C9C78
 * Callers:
 *     ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA (-_BindAppDetails@CTransportControlsManager@@AAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?SetArtistName@CTransportControlsElement@@QAEJPBG@Z @ 0x103C4984 (-SetArtistName@CTransportControlsElement@@QAEJPBG@Z.c)
 *     ?_GetModernAppDetails@CTransportControlsManager@@AAEJPBGPAPAG1@Z @ 0x103CA827 (-_GetModernAppDetails@CTransportControlsManager@@AAEJPBGPAPAG1@Z.c)
 */

int __thiscall CTransportControlsManager::_BindAppDetailsWorker(DirectUI::Element ***this, unsigned __int16 *a2)
{
  CTransportControlsManager *v3; // ecx
  int ModernAppDetails; // esi
  unsigned __int16 **v6; // [esp+0h] [ebp-20h]
  unsigned __int16 **v7; // [esp+4h] [ebp-1Ch]
  unsigned __int16 *v8; // [esp+8h] [ebp-18h] BYREF
  int v9; // [esp+Ch] [ebp-14h]
  int v10; // [esp+10h] [ebp-10h]
  unsigned __int16 *v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h]
  int v13; // [esp+1Ch] [ebp-4h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( ParseAppUserModelId(0, a2, 0, v6, v7) < 0 )
  {
    ModernAppDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         &v11,
                         a2,
                         0xFFFFFFFF);
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
    v9 = -1;
    v10 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
    v12 = -1;
    v13 = -1;
    ModernAppDetails = CTransportControlsManager::_GetModernAppDetails(v3, a2, &v11, &v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  }
  if ( ModernAppDetails >= 0 )
    ModernAppDetails = CTransportControlsElement::SetArtistName(this[1], v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return ModernAppDetails;
}
