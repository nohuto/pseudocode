/*
 * XREFs of ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     _HashAssociation @ 0x69923FFE (_HashAssociation.c)
 * Callees:
 *     ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x699240A4 (-ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x699244AD (-ComputeHashFromString@@YGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge HashAssociation@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        SYSTEMTIME *lpSystemTime,
        const unsigned __int16 *a5,
        const struct _SYSTEMTIME *a6,
        unsigned __int16 **a7)
{
  void *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-1Ch]
  const char *v11; // [esp+4h] [ebp-18h]
  int v12; // [esp+8h] [ebp-14h]
  LPWSTR lpsz; // [esp+10h] [ebp-Ch] BYREF
  DWORD cchLength; // [esp+14h] [ebp-8h]
  int v15; // [esp+18h] [ebp-4h]

  lpsz = 0;
  *(_DWORD *)a5 = 0;
  cchLength = 0;
  v15 = 0;
  v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)&lpsz,
                 a1,
                 0xFFFFFFFF);
  if ( (int)v8 < 0
    || (v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a2),
        (int)v8 < 0)
    || (v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3),
        (int)v8 < 0)
    || (v8 = ConcatenateFileTime(lpSystemTime), (int)v8 < 0)
    || (v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}"),
        (int)v8 < 0)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz),
        CharLowerBuffW(lpsz, cchLength),
        v8 = (void *)ComputeHashFromString((struct HashAlgorithms::HASH_RESULT *)&lpsz),
        (int)v8 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v8,
      v10,
      v11,
      v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&lpsz);
  return v8;
}
