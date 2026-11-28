/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803D1BD8
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x1803D6590 (-v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18013CD58 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180179F88 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x18031B32C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 */

__int64 __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r8
  HSTRING *v14; // rax
  __int64 v15; // r8
  PCWSTR StringRawBuffer; // rax
  __int64 v17; // r8
  const WCHAR *v18; // rbx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-41h] BYREF
  __int64 v21; // [rsp+38h] [rbp-39h] BYREF
  __int64 v22; // [rsp+40h] [rbp-31h]
  __int64 v23; // [rsp+48h] [rbp-29h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-19h] BYREF
  HSTRING string; // [rsp+78h] [rbp+7h] BYREF

  v25 = a1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v11 = -2147024809;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           a3,
           v10,
           (const unsigned __int16 **)&v24,
           (unsigned __int16 *)&hasEmbedNull)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v21,
                (__int64)v24,
                hasEmbedNull) >= 0 )
    {
      v12 = v22;
      v13 = v21;
      if ( v22 == -1 )
      {
        if ( v21 )
        {
          do
            ++v12;
          while ( *(_WORD *)(v21 + 2 * v12) );
          goto LABEL_28;
        }
LABEL_27:
        v12 = 0LL;
LABEL_28:
        v22 = v12;
        goto LABEL_29;
      }
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  v14 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v9);
  if ( Windows::Internal::operator==(&v25, v14) )
  {
    if ( (a2 & 1) != 0 )
    {
      v11 = -2147024809;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             a4,
             v15,
             (const unsigned __int16 **)&v24,
             (unsigned __int16 *)&hasEmbedNull)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v21,
                  (__int64)v24,
                  hasEmbedNull) >= 0 )
      {
        v12 = v22;
        v13 = v21;
        if ( v22 == -1 )
        {
          if ( v21 )
          {
            do
              ++v12;
            while ( *(_WORD *)(v21 + 2 * v12) );
            goto LABEL_28;
          }
          goto LABEL_27;
        }
        goto LABEL_29;
      }
      goto LABEL_30;
    }
LABEL_16:
    v11 = 0;
    goto LABEL_30;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  if ( *StringRawBuffer == 46 )
  {
    v18 = StringRawBuffer + 1;
    if ( !StrChrW(StringRawBuffer + 1, 46) && !StrChrW(v18, 42) && !StrChrW(v18, 63) )
      goto LABEL_16;
  }
  v11 = -2147024809;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         a5,
         v17,
         (const unsigned __int16 **)&v24,
         (unsigned __int16 *)&hasEmbedNull)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v21,
              (__int64)v24,
              hasEmbedNull) >= 0 )
  {
    v12 = v22;
    v13 = v21;
    if ( v22 == -1 )
    {
      if ( v21 )
      {
        do
          ++v12;
        while ( *(_WORD *)(v21 + 2 * v12) );
        goto LABEL_28;
      }
      goto LABEL_27;
    }
LABEL_29:
    RoOriginateErrorW(2147942487LL, (unsigned int)v12, v13);
  }
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v11;
}
