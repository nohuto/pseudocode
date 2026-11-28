/*
 * XREFs of ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x103BD345
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x103BCF8E (-ComputeHashFromString@@YGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103BD020 (-ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 */

void *__userpurge HashAssociation@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        SYSTEMTIME *lpSystemTime,
        unsigned __int16 **a5,
        const struct _SYSTEMTIME *a6,
        unsigned __int16 **a7)
{
  void *v8; // esi
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  const char *v13; // [esp+4h] [ebp-18h]
  int v14; // [esp+8h] [ebp-14h]
  LPWSTR lpsz; // [esp+10h] [ebp-Ch] BYREF
  DWORD cchLength; // [esp+14h] [ebp-8h]
  int v17; // [esp+18h] [ebp-4h]
  int retaddr; // [esp+20h] [ebp+4h]

  *a5 = 0;
  lpsz = 0;
  cchLength = 0;
  v17 = 0;
  v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &lpsz,
                 a1,
                 0xFFFFFFFF);
  if ( (int)v8 < 0 )
  {
    v9 = 161;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      v8,
      v12,
      v13,
      v14);
    goto LABEL_19;
  }
  v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a2);
  if ( (int)v8 < 0 )
  {
    v9 = 162;
    goto LABEL_18;
  }
  v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a3);
  if ( (int)v8 < 0 )
  {
    v9 = 163;
    goto LABEL_18;
  }
  v8 = ConcatenateFileTime(lpSystemTime, &lpsz);
  if ( (int)v8 < 0 )
  {
    v9 = 164;
    goto LABEL_18;
  }
  v8 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                 &lpsz,
                 L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}");
  if ( (int)v8 < 0 )
  {
    v9 = 165;
    goto LABEL_18;
  }
  v10 = cchLength;
  if ( cchLength == -1 )
  {
    if ( lpsz )
      v10 = wcslen((const unsigned __int16 *)lpsz);
    else
      v10 = 0;
    cchLength = v10;
  }
  CharLowerBuffW(lpsz, v10);
  v8 = ComputeHashFromString((const void **)&lpsz, a5);
  if ( (int)v8 < 0 )
  {
    v9 = 168;
    goto LABEL_18;
  }
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  return v8;
}
