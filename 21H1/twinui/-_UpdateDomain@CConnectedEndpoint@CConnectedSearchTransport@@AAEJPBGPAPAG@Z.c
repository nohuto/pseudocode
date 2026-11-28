/*
 * XREFs of ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z @ 0x10209185
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CGJPBGPAKPAPAG2@Z @ 0x1020936A (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CGJPBGPAKPAPAG2@Z.c)
 */

int __thiscall CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int UrlParts; // edi
  int v5; // ecx
  _WORD *v6; // ecx
  int v8; // edx
  const wchar_t *v9; // ecx
  unsigned __int16 *v10; // eax
  unsigned __int16 **v12; // [esp+0h] [ebp-68h]
  unsigned __int16 **v13; // [esp+0h] [ebp-68h]
  unsigned __int16 **v14; // [esp+4h] [ebp-64h]
  unsigned __int16 **v15; // [esp+4h] [ebp-64h]
  _DWORD v16[3]; // [esp+Ch] [ebp-5Ch] BYREF
  unsigned int v17; // [esp+18h] [ebp-50h] BYREF
  int v18; // [esp+1Ch] [ebp-4Ch]
  int v19; // [esp+20h] [ebp-48h]
  unsigned int v20; // [esp+24h] [ebp-44h] BYREF
  int v21; // [esp+28h] [ebp-40h]
  int v22; // [esp+2Ch] [ebp-3Ch]
  int v23; // [esp+30h] [ebp-38h] BYREF
  int v24; // [esp+34h] [ebp-34h]
  int v25; // [esp+38h] [ebp-30h]
  unsigned __int16 v26[2]; // [esp+3Ch] [ebp-2Ch] BYREF
  int v27; // [esp+40h] [ebp-28h]
  int v28; // [esp+44h] [ebp-24h]
  unsigned __int16 *v29; // [esp+48h] [ebp-20h] BYREF
  int v30; // [esp+4Ch] [ebp-1Ch]
  int v31; // [esp+50h] [ebp-18h]
  unsigned __int16 v32[2]; // [esp+54h] [ebp-14h] BYREF
  int v33; // [esp+58h] [ebp-10h]
  int v34; // [esp+5Ch] [ebp-Ch]
  int v35; // [esp+60h] [ebp-8h]
  int v36; // [esp+64h] [ebp-4h]

  *a3 = 0;
  UrlParts = -2147023728;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  AcquireSRWLockShared(this + 4);
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&this[17].Ptr) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    v24 = -1;
    v25 = -1;
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                 &this[17].Ptr,
                 &v23);
  }
  if ( this != (RTL_SRWLOCK *)-16 )
    ReleaseSRWLockShared(this + 4);
  if ( UrlParts >= 0 )
  {
    *(_DWORD *)v32 = 0;
    v33 = 0;
    v34 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    v18 = -1;
    v19 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v32);
    v33 = -1;
    v34 = -1;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(v32, &v17, v12, v14);
    if ( UrlParts >= 0 )
    {
      *(_DWORD *)v26 = 0;
      v27 = 0;
      v28 = 0;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      v21 = -1;
      v22 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
      v27 = -1;
      v28 = -1;
      UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(v26, &v20, v13, v15);
      if ( UrlParts >= 0 )
      {
        memset(v16, 0, sizeof(v16));
        UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v16,
                     a2,
                     0xFFFFFFFF);
        if ( UrlParts >= 0 )
        {
          v5 = v33;
          if ( v33 == -1 )
          {
            v6 = *(_WORD **)v32;
            if ( *(_DWORD *)v32 )
            {
              while ( *v6++ )
                ;
              v5 = ((int)v6 - *(_DWORD *)v32 - 2) >> 1;
            }
            else
            {
              v5 = 0;
            }
            v33 = v5;
          }
          v8 = v5 + (v36 != 2) + 7;
          v29 = 0;
          v9 = L"http://";
          v30 = 0;
          v31 = 0;
          if ( v35 != 2 )
            v9 = L"https://";
          UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (int)&v29,
                       (int)L"%s%s%s",
                       v9,
                       *(_DWORD *)v26,
                       v16[0] + 2 * v8);
          if ( UrlParts >= 0 )
          {
            v10 = v29;
            v29 = 0;
            v31 = 0;
            v30 = 0;
            *a3 = v10;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v32);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  return UrlParts;
}
