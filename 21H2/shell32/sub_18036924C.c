/*
 * XREFs of sub_18036924C @ 0x18036924C
 * Callers:
 *     sub_18036F198 @ 0x18036F198 (sub_18036F198.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180368F9C @ 0x180368F9C (sub_180368F9C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18036924C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPWSTR *a5)
{
  int v8; // ebx
  signed int LastError; // eax
  signed int v10; // eax
  __int64 v11; // rdx
  signed int v12; // eax
  signed int v13; // eax
  char *v14; // rdi
  LPWSTR v15; // rdi
  char *v17; // [rsp+30h] [rbp-61h] BYREF
  int v18; // [rsp+38h] [rbp-59h] BYREF
  HCRYPTHASH phHash; // [rsp+40h] [rbp-51h] BYREF
  LPWSTR v20; // [rsp+48h] [rbp-49h] BYREF
  DWORD v21[2]; // [rsp+50h] [rbp-41h]
  __int64 v22; // [rsp+58h] [rbp-39h]
  DWORD pdwDataLen; // [rsp+60h] [rbp-31h] BYREF
  HCRYPTPROV phProv; // [rsp+68h] [rbp-29h] BYREF
  LPWSTR lpsz; // [rsp+70h] [rbp-21h] BYREF
  DWORD cchLength[2]; // [rsp+78h] [rbp-19h]
  __int64 v27; // [rsp+80h] [rbp-11h]
  BYTE pbData[32]; // [rsp+88h] [rbp-9h] BYREF

  *a5 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v27 = 0LL;
  v8 = sub_1800C69B8((LPVOID *)&lpsz, a1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    v8 = sub_180109600((__int64)&lpsz, a2);
    if ( v8 >= 0 )
    {
      sub_18005F468(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      phProv = 0LL;
      if ( !CryptAcquireContextW(
              &phProv,
              0LL,
              L"Microsoft Enhanced RSA and AES Cryptographic Provider",
              0x18u,
              0xF0000000) )
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
          v8 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v8 >= 0 )
      {
        phHash = 0LL;
        if ( !CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
        {
          v10 = GetLastError();
          v8 = v10;
          if ( v10 > 0 )
            v8 = (unsigned __int16)v10 | 0x80070000;
        }
        if ( v8 >= 0 )
        {
          sub_18005F468(&lpsz);
          if ( !CryptHashData(phHash, (const BYTE *)lpsz, 2 * cchLength[0], 0) )
          {
            v12 = GetLastError();
            v8 = v12;
            if ( v12 > 0 )
              v8 = (unsigned __int16)v12 | 0x80070000;
          }
          pdwDataLen = 32;
          if ( v8 >= 0 && !CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v13 = GetLastError();
            v8 = v13;
            if ( v13 > 0 )
              v8 = (unsigned __int16)v13 | 0x80070000;
          }
          v14 = 0LL;
          v17 = 0LL;
          if ( v8 >= 0 )
          {
            v8 = sub_180368F9C((__int64)pbData, v11, &v17, &v18);
            v14 = v17;
          }
          v20 = 0LL;
          *(_QWORD *)v21 = 0LL;
          v22 = 0LL;
          if ( v8 >= 0 )
          {
            v8 = sub_1800C69B8((LPVOID *)&v20, (__int64)v14, 0xFFFFFFFFFFFFFFFFuLL);
            CoTaskMemFree(v14);
            if ( v8 >= 0 )
            {
              v8 = sub_18010F894(&v20, (__int64)"!", 1uLL);
              if ( v8 >= 0 )
              {
                v8 = sub_180109600((__int64)&v20, a3);
                if ( v8 >= 0 )
                {
                  v8 = sub_18010F894(&v20, (__int64)"!", 1uLL);
                  if ( v8 >= 0 )
                  {
                    v8 = sub_180109600((__int64)&v20, a4);
                    if ( v8 >= 0 )
                    {
                      sub_18005F468(&v20);
                      v15 = v20;
                      CharLowerBuffW(v20, v21[0]);
                      if ( v15 )
                      {
                        if ( *v15 )
                        {
                          v20 = 0LL;
                          v22 = 0LL;
                          *(_QWORD *)v21 = 0LL;
                          *a5 = v15;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          sub_180055200((__int64)&v20);
        }
        if ( phHash )
          CryptDestroyHash(phHash);
      }
      if ( phProv )
        CryptReleaseContext(phProv, 0);
    }
  }
  sub_180055200((__int64)&lpsz);
  return (unsigned int)v8;
}
