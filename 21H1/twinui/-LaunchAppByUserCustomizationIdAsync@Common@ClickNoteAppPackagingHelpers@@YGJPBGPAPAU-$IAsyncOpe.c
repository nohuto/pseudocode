/*
 * XREFs of ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YGJPBGPAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x10352D04
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x100A1A7B (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_9be13682c2e699f052e997bfb40691c4___ @ 0x101490E5 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char__ea_101490E5.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

void *__thiscall ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(unsigned __int16 *this)
{
  void *v1; // esi
  int v2; // edx
  int v3; // ecx
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-48h]
  const char *v7; // [esp+4h] [ebp-44h]
  int v8; // [esp+8h] [ebp-40h]
  _DWORD v9[4]; // [esp+10h] [ebp-38h] BYREF
  int v10[3]; // [esp+20h] [ebp-28h] BYREF
  char v11; // [esp+2Ch] [ebp-1Ch]
  int v12; // [esp+30h] [ebp-18h]
  int v13; // [esp+34h] [ebp-14h]
  int v14; // [esp+38h] [ebp-10h]
  int v15; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  memset(v10, 0, sizeof(v10));
  v11 = 0;
  v15 = 0;
  v1 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v10,
                 this,
                 0xFFFFFFFF);
  if ( (int)v1 < 0 )
  {
    v2 = 148;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v2,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v1,
      v6,
      v7,
      v8);
    goto LABEL_6;
  }
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
    v9,
    v10);
  LOBYTE(v15) = 1;
  v12 = 3;
  v13 = 128;
  v14 = 0;
  v4 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_9be13682c2e699f052e997bfb40691c4___(
         v3,
         v3);
  LOBYTE(v15) = 0;
  v1 = (void *)v4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v9);
  if ( (int)v1 < 0 )
  {
    v2 = 197;
    goto LABEL_5;
  }
LABEL_6:
  v15 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  return v1;
}
