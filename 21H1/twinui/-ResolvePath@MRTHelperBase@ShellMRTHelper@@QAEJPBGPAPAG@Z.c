/*
 * XREFs of ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QAEJPBGPAPAG@Z @ 0x1039A1BB
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z @ 0x10397981 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YGJPBGPAPAG11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x10399929 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 */

void *__thiscall ShellMRTHelper::MRTHelperBase::ResolvePath(
        ShellMRTHelper::MRTHelperBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v4; // ecx
  void *v5; // esi
  unsigned __int16 *v6; // ecx
  void *v8; // [esp+0h] [ebp-18h]
  unsigned int v9; // [esp+4h] [ebp-14h]
  const char *v10; // [esp+8h] [ebp-10h]
  unsigned __int16 *v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h]
  void *retaddr; // [esp+1Ch] [ebp+4h]

  if ( !*((_BYTE *)this + 35) && !*((_BYTE *)this + 30) && !*((_BYTE *)this + 31) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v8,
      v9,
      v10);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  v5 = ShellMRTHelper::MRTHelperBase::Resolve((LPVOID *)this, 1, (PCWSTR)a2, &v11);
  if ( (int)v5 >= 0 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v11, v4, v4);
  v6 = v11;
  v11 = 0;
  v13 = 0;
  *a3 = v6;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return v5;
}
