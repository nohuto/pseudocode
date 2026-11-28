/*
 * XREFs of ?_GetAppUserModelId@CTransportControlsManager@@AAEJPAPAG@Z @ 0x103CA375
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE (-SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AAEJXZ @ 0x103C9A34 (-_BindAlbumArt@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AAEJXZ @ 0x103C9BBA (-_BindAppDetails@CTransportControlsManager@@AAEJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z @ 0x103CA16D (-_BindSubscriptions@CTransportControlsManager@@AAEJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CComPropVariant@@QAE@XZ @ 0x103029CC (--1CComPropVariant@@QAE@XZ.c)
 */

int __thiscall CTransportControlsManager::_GetAppUserModelId(CTransportControlsManager *this, unsigned __int16 **a2)
{
  int v3; // esi
  int v4; // esi
  int v5; // ecx
  unsigned __int16 *StringRawBuffer; // eax
  unsigned __int16 *Hi32; // eax
  PROPVARIANT pvar; // [esp+10h] [ebp-1Ch] BYREF
  HSTRING string[2]; // [esp+24h] [ebp-8h] BYREF

  v3 = -2147023728;
  *a2 = 0;
  if ( *((_BYTE *)this + 92) )
  {
    v4 = *((_DWORD *)this + 5);
    string[0] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)string);
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           string);
    if ( v3 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v3 = (*(int (__thiscall **)(_DWORD, HSTRING, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)string[0] + 20))(
             *(_DWORD *)(*(_DWORD *)string[0] + 20),
             string[0],
             &PKEY_AppUserModel_ID,
             &pvar);
      if ( v3 >= 0 && pvar.vt == 31 )
      {
        *a2 = pvar.puiVal;
        memset(&pvar, 0, sizeof(pvar));
      }
      else
      {
        v3 = -2147023728;
      }
      CComPropVariant::~CComPropVariant(&pvar);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)string);
  }
  else if ( *((_DWORD *)this + 4) )
  {
    v5 = *((_DWORD *)this + 5);
    if ( v5 )
    {
      string[0] = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 52))(
             *(_DWORD *)(*(_DWORD *)v5 + 52),
             v5,
             string);
      if ( v3 >= 0 )
      {
        if ( WindowsIsStringEmpty(string[0]) )
        {
          v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **))(**((_DWORD **)this + 4) + 16))(
                 *(_DWORD *)(**((_DWORD **)this + 4) + 16),
                 *((_DWORD *)this + 4),
                 a2);
        }
        else
        {
          memset(&pvar.decVal.Hi32, 0, 12);
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0);
          v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &pvar.decVal.Hi32,
                 StringRawBuffer,
                 0xFFFFFFFF);
          if ( v3 >= 0 )
          {
            Hi32 = (unsigned __int16 *)pvar.decVal.Hi32;
            memset(&pvar.decVal.Hi32, 0, 12);
            *a2 = Hi32;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pvar.decVal.Hi32);
        }
      }
      if ( string[0] )
        WindowsDeleteString(string[0]);
    }
  }
  return v3;
}
