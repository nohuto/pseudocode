/*
 * XREFs of ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CGJPBGPAKPAPAG2@Z @ 0x1020936A
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z @ 0x10209185 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts@<eax>(
        _DWORD *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  HRESULT Uri; // esi
  unsigned int v9; // eax
  DWORD_PTR v11; // [esp-8h] [ebp-38h]
  IUri **v12; // [esp+0h] [ebp-30h]
  int v13; // [esp+Ch] [ebp-24h] BYREF
  int v14; // [esp+10h] [ebp-20h]
  int v15; // [esp+14h] [ebp-1Ch]
  unsigned int v16; // [esp+18h] [ebp-18h] BYREF
  int v17; // [esp+1Ch] [ebp-14h]
  int v18; // [esp+20h] [ebp-10h]
  BSTR v19; // [esp+24h] [ebp-Ch] BYREF
  BSTR bstrString; // [esp+28h] [ebp-8h] BYREF
  int v21; // [esp+2Ch] [ebp-4h] BYREF

  *(_DWORD *)a3 = 0;
  *a4 = 0;
  v21 = 0;
  *a1 = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  HIDWORD(v11) = &v21;
  LODWORD(v11) = 0;
  Uri = CreateUri(a2, 0, v11, v12);
  if ( Uri >= 0 )
  {
    Uri = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v21 + 96))(
            *(_DWORD *)(*(_DWORD *)v21 + 96),
            v21,
            a1);
    if ( Uri >= 0 )
    {
      v19 = 0;
      Uri = (*(int (__thiscall **)(_DWORD, int, BSTR *))(*(_DWORD *)v21 + 52))(
              *(_DWORD *)(*(_DWORD *)v21 + 52),
              v21,
              &v19);
      if ( Uri >= 0 )
      {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        Uri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v13,
                (unsigned __int16 *)v19,
                0xFFFFFFFF);
        if ( Uri >= 0 )
        {
          bstrString = 0;
          Uri = (*(int (__thiscall **)(_DWORD, int, BSTR *))(*(_DWORD *)v21 + 64))(
                  *(_DWORD *)(*(_DWORD *)v21 + 64),
                  v21,
                  &bstrString);
          if ( Uri >= 0 )
          {
            v16 = 0;
            v17 = 0;
            v18 = 0;
            Uri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    &v16,
                    (unsigned __int16 *)bstrString,
                    0xFFFFFFFF);
            if ( Uri >= 0 )
            {
              *(_DWORD *)a3 = v13;
              v9 = v16;
              v13 = 0;
              v15 = 0;
              v14 = 0;
              v16 = 0;
              v18 = 0;
              v17 = 0;
              *a4 = v9;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v16);
          }
          SysFreeString(bstrString);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
      }
      SysFreeString(v19);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return Uri;
}
