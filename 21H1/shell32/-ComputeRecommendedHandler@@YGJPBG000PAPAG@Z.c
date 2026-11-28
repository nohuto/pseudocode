/*
 * XREFs of ?ComputeRecommendedHandler@@YGJPBG000PAPAG@Z @ 0x69B4DC2C
 * Callers:
 *     ?_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z @ 0x69B526A9 (-_GetRecommededAndRegisteredApps@@YGJPBGPAPAGPAH@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Base32EncodeHandlerName@@YGJPBEIPAPAGPAI@Z @ 0x69B4D9DF (-Base32EncodeHandlerName@@YGJPBEIPAPAGPAI@Z.c)
 */

int __userpurge ComputeRecommendedHandler@<eax>(
        const unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned __int16 **a7)
{
  int v8; // esi
  unsigned __int16 *v9; // edi
  signed int LastError; // eax
  bool v11; // sf
  signed int v12; // eax
  bool v13; // sf
  signed int v14; // eax
  signed int v15; // eax
  int v16; // eax
  int v17; // edi
  _BYTE v19[12]; // [esp-8h] [ebp-7Ch]
  HCRYPTHASH *v20; // [esp+4h] [ebp-70h]
  unsigned int *v21; // [esp+4h] [ebp-70h]
  unsigned int v22; // [esp+10h] [ebp-64h] BYREF
  const unsigned __int16 *v23; // [esp+14h] [ebp-60h]
  const unsigned __int16 *v24; // [esp+18h] [ebp-5Ch]
  unsigned __int8 v25[4]; // [esp+1Ch] [ebp-58h] BYREF
  BYTE pbData[4]; // [esp+20h] [ebp-54h] BYREF
  LPWSTR lpsz; // [esp+24h] [ebp-50h] BYREF
  DWORD cchLength; // [esp+28h] [ebp-4Ch]
  int v29; // [esp+2Ch] [ebp-48h]
  HCRYPTPROV phProv; // [esp+30h] [ebp-44h] BYREF
  DWORD v31; // [esp+38h] [ebp-3Ch]
  int v32; // [esp+3Ch] [ebp-38h]
  unsigned int hHash; // [esp+40h] [ebp-34h] BYREF
  _BYTE hHash_4[44]; // [esp+44h] [ebp-30h] BYREF
  int v35; // [esp+70h] [ebp-4h]

  v24 = a3;
  v23 = a4;
  *(_DWORD *)a5 = 0;
  lpsz = 0;
  cchLength = 0;
  v29 = 0;
  v35 = 0;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char **)&lpsz,
         a2,
         0xFFFFFFFF);
  if ( v8 < 0 )
    goto LABEL_35;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a1);
  if ( v8 < 0 )
    goto LABEL_35;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength);
  v9 = 0;
  LODWORD(phProv) = 0;
  if ( !CryptAcquireContextW(&phProv, 0, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
  {
    LastError = GetLastError();
    v8 = LastError;
    v11 = LastError < 0;
    if ( LastError <= 0 )
      goto LABEL_7;
    v8 = (unsigned __int16)LastError | 0x80070000;
  }
  v11 = v8 < 0;
LABEL_7:
  if ( !v11 )
  {
    hHash = 0;
    *(_DWORD *)&v19[4] = &hHash;
    *(_DWORD *)v19 = 0;
    if ( !CryptCreateHash((unsigned int)phProv | 0x800C00000000LL, 0, *(HCRYPTKEY *)v19, *(DWORD *)&v19[8], v20) )
    {
      v12 = GetLastError();
      v8 = v12;
      v13 = v12 < 0;
      if ( v12 <= 0 )
      {
LABEL_12:
        if ( !v13 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          if ( !CryptHashData(
                  __PAIR64__((unsigned int)lpsz, hHash),
                  (const BYTE *)(2 * cchLength),
                  0,
                  *(DWORD *)&v19[8]) )
          {
            v14 = GetLastError();
            v8 = v14;
            if ( v14 > 0 )
              v8 = (unsigned __int16)v14 | 0x80070000;
          }
          *(_DWORD *)pbData = 32;
          if ( v8 >= 0 && !CryptGetHashParam(hHash | 0x200000000LL, (DWORD)hHash_4, pbData, 0, *(DWORD *)&v19[8]) )
          {
            v15 = GetLastError();
            v8 = v15;
            if ( v15 > 0 )
              v8 = (unsigned __int16)v15 | 0x80070000;
          }
          *(_DWORD *)v25 = 0;
          if ( v8 >= 0 )
          {
            v16 = Base32EncodeHandlerName((int)hHash_4, (char **)v25, &v22, *(unsigned __int16 ***)&v19[8], v21);
            v9 = *(unsigned __int16 **)v25;
            v8 = v16;
          }
          HIDWORD(phProv) = 0;
          v31 = 0;
          v32 = 0;
          LOBYTE(v35) = 1;
          if ( v8 >= 0 )
          {
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (char **)&phProv + 1,
                   v9,
                   0xFFFFFFFF);
            CoTaskMemFree(v9);
            if ( v8 >= 0 )
            {
              v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     (_DWORD *)&phProv + 1,
                     L"!");
              if ( v8 >= 0 )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       (_DWORD *)&phProv + 1,
                       v24);
                if ( v8 >= 0 )
                {
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                         (_DWORD *)&phProv + 1,
                         L"!");
                  if ( v8 >= 0 )
                  {
                    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           (_DWORD *)&phProv + 1,
                           v23);
                    if ( v8 >= 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)&phProv + 1);
                      v17 = HIDWORD(phProv);
                      CharLowerBuffW((LPWSTR)HIDWORD(phProv), v31);
                      if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)&phProv + 1) )
                      {
                        *(_DWORD *)a5 = v17;
                        HIDWORD(phProv) = 0;
                        v32 = 0;
                        v31 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
          LOBYTE(v35) = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&phProv + 4);
        }
        if ( hHash )
        {
          *(_DWORD *)&v19[4] = hHash;
          CryptDestroyHash(*(HCRYPTHASH *)&v19[4]);
        }
        goto LABEL_33;
      }
      v8 = (unsigned __int16)v12 | 0x80070000;
    }
    v13 = v8 < 0;
    goto LABEL_12;
  }
LABEL_33:
  if ( (_DWORD)phProv )
    CryptReleaseContext((unsigned int)phProv, *(DWORD *)&v19[8]);
LABEL_35:
  v35 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  return v8;
}
