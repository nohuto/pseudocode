/*
 * XREFs of ?CheckFileExtension@CFileExtensionVector@@SGJPAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x103B08B8
 * Callers:
 *     ?v_CheckForErrors@CFileExtensionVector@@MAEJPAUHSTRING__@@@Z @ 0x103B4140 (-v_CheckForErrors@CFileExtensionVector@@MAEJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??8Internal@Windows@@YG_NABVString@01@0@Z @ 0x101D8807 (--8Internal@Windows@@YG_NABVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439 (--$-0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z.c)
 */

int __fastcall CFileExtensionVector::CheckFileExtension(
        HSTRING a1,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // edi
  unsigned __int16 *v8; // ecx
  int v9; // ecx
  const unsigned __int16 *v10; // edx
  const unsigned __int16 *v11; // ecx
  const unsigned __int16 *v12; // ebx
  HSTRING *v14; // eax
  HINSTANCE v15; // ecx
  HINSTANCE v17; // ecx
  PCWSTR StringRawBuffer; // esi
  const WCHAR *v19; // esi
  unsigned int v20; // ecx
  const unsigned __int16 **v22; // [esp+0h] [ebp-58h]
  unsigned __int16 *v23; // [esp+4h] [ebp-54h]
  unsigned int v24; // [esp+10h] [ebp-48h] BYREF
  const unsigned __int16 *v25; // [esp+14h] [ebp-44h] BYREF
  unsigned int v26; // [esp+18h] [ebp-40h]
  int v27; // [esp+1Ch] [ebp-3Ch]
  BOOL hasEmbedNull; // [esp+20h] [ebp-38h] BYREF
  HSTRING string; // [esp+24h] [ebp-34h] BYREF
  HSTRING v30; // [esp+3Ch] [ebp-1Ch] BYREF

  v5 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v30 = a1;
  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    v5 = -2147024809;
    if ( Windows::Internal::ResourceString::FindAndSize(
           a3,
           (HMODULE)&_ImageBase,
           (HINSTANCE)v8,
           (const WCHAR **)&v24,
           &hasEmbedNull,
           v22,
           v23)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v25,
           (unsigned __int16 *)v24,
           hasEmbedNull) >= 0 )
    {
      v9 = v26;
      v10 = v25;
      if ( v26 == -1 )
      {
        if ( v25 )
        {
          v11 = v25;
          v12 = v25 + 1;
          while ( *v11++ )
            ;
LABEL_17:
          v9 = v11 - v12;
LABEL_19:
          v26 = v9;
          goto LABEL_20;
        }
        goto LABEL_18;
      }
      goto LABEL_20;
    }
  }
  else
  {
    v14 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v8);
    if ( Windows::Internal::operator==(&v30, v14) )
    {
      if ( (a2 & 1) != 0 )
      {
        v5 = -2147024809;
        if ( Windows::Internal::ResourceString::FindAndSize(
               a4,
               (HMODULE)&_ImageBase,
               v15,
               (const WCHAR **)&v24,
               &hasEmbedNull,
               v22,
               v23) )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v25,
                 (unsigned __int16 *)v24,
                 hasEmbedNull) >= 0 )
          {
            v9 = v26;
            v10 = v25;
            if ( v26 == -1 )
            {
              if ( v25 )
              {
                v11 = v25;
                v12 = v25 + 1;
                while ( *v11++ )
                  ;
                goto LABEL_17;
              }
LABEL_18:
              v9 = 0;
              goto LABEL_19;
            }
LABEL_20:
            RoOriginateErrorW(-2147024809, v9, v10);
          }
        }
      }
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a1, 0);
      if ( *StringRawBuffer != 46
        || (v19 = StringRawBuffer + 1, StrChrW(v19, 46))
        || StrChrW(v19, 42)
        || StrChrW(v19, 63) )
      {
        v5 = -2147024809;
        if ( Windows::Internal::ResourceString::FindAndSize(
               a5,
               (HMODULE)&_ImageBase,
               v17,
               (const WCHAR **)&v24,
               &hasEmbedNull,
               v22,
               v23) )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v25,
                 (unsigned __int16 *)v24,
                 hasEmbedNull) >= 0 )
          {
            v20 = v26;
            if ( v26 == -1 )
            {
              if ( v25 )
                v20 = wcslen(v25);
              else
                v20 = 0;
              v26 = v20;
            }
            RoOriginateErrorW(-2147024809, v20, v25);
            v5 = -2147024809;
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
  return v5;
}
