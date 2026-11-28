/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QAEJPAPAG@Z @ 0x102B8106
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YGJPAVElement@DirectUI@@PBG1HPA_N@Z @ 0x102B7F6A (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YGJPAVElement@DirectUI@@PBG1HPA_N@Z.c)
 *     ?GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z @ 0x103661E2 (-GetCurrentContextParameters@@YGJPAVAppInfo@@PAPAGPAPAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x100A3E4D (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

int __thiscall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        unsigned __int16 **a2)
{
  int v2; // esi
  unsigned __int16 *v3; // edi
  signed int LastError; // eax
  bool v5; // sf
  PZZWSTR pwszLanguagesBuffer[3]; // [esp+Ch] [ebp-14h] BYREF
  ULONG pulNumLanguages; // [esp+18h] [ebp-8h] BYREF
  ULONG pcchLanguagesBuffer; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&dword_1043C2BC) )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &dword_1043C2BC,
             a2);
  AcquireSRWLockExclusive(&s_defaultUILanguageCache);
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&dword_1043C2BC) )
    goto LABEL_17;
  memset(pwszLanguagesBuffer, 0, sizeof(pwszLanguagesBuffer));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (int)pwszLanguagesBuffer,
         0x104u);
  if ( v2 >= 0 )
  {
    pcchLanguagesBuffer = 260;
    v3 = (unsigned __int16 *)pwszLanguagesBuffer[0];
    if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], &pcchLanguagesBuffer) )
      goto LABEL_13;
    if ( GetLastError() != 122
      || (pcchLanguagesBuffer = 0, !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0, &pcchLanguagesBuffer)) )
    {
LABEL_9:
      LastError = GetLastError();
      v2 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
      {
        v2 = -2147467259;
        goto LABEL_16;
      }
LABEL_13:
      if ( v2 >= 0
        && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(pwszLanguagesBuffer) )
      {
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &dword_1043C2BC,
               v3,
               0xFFFFFFFF);
      }
      goto LABEL_16;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (int)pwszLanguagesBuffer,
           pcchLanguagesBuffer);
    if ( v2 >= 0 )
    {
      v3 = (unsigned __int16 *)pwszLanguagesBuffer[0];
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], &pcchLanguagesBuffer) )
        goto LABEL_13;
      goto LABEL_9;
    }
  }
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)pwszLanguagesBuffer);
LABEL_17:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache);
  if ( v2 >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             &dword_1043C2BC,
             a2);
  return v2;
}
