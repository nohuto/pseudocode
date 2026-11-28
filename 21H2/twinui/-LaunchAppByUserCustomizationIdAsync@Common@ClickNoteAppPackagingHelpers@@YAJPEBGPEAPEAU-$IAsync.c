/*
 * XREFs of ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18035BB74
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803520B8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AF88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_39ca6cafd1c5612460f0021df5f21b50___ @ 0x18035B680 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(__int64 a1, __int64 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rax
  _DWORD v10[4]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  char v14; // [rsp+50h] [rbp-30h]
  __int64 v15[3]; // [rsp+58h] [rbp-28h] BYREF
  char v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v11,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = (unsigned int)v3;
    v7 = 148LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  v15[1] = v12;
  v15[2] = v13;
  v8 = v11;
  v11 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v15[0] = v8;
  v16 = 0;
  v14 = 1;
  v10[0] = 3;
  v10[1] = 128;
  v10[2] = 0;
  v5 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_39ca6cafd1c5612460f0021df5f21b50___(
         (__int64)v10,
         a2,
         v4,
         v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 197LL;
    goto LABEL_5;
  }
LABEL_6:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v5;
}
