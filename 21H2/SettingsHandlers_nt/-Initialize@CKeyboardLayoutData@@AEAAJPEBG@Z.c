/*
 * XREFs of ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F117C
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E570C (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005AF70 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180060754 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x1800F12B8 (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801DF8A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     LUAIsUserUACAdmin @ 0x180222D50 (LUAIsUserUACAdmin.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall CKeyboardLayoutData::Initialize(CKeyboardLayoutData *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rbx
  int v5; // edi
  __int64 v6; // rdx
  int KeyboardLayoutFromRegister; // eax
  int v9[4]; // [rsp+20h] [rbp-248h] BYREF
  unsigned __int16 v10[256]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = -1LL;
  *((_BYTE *)this + 52) = 0;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 < 0 )
  {
    v6 = 78LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  GetLangDBStringProperty(Bcp47GetIsoLanguageCode, a2, 256, v10);
  do
    ++v2;
  while ( v10[v2] );
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)this + 24,
         v2);
  if ( v5 < 0 )
  {
    v6 = 83LL;
    goto LABEL_10;
  }
  StringCchCopyNW(*((char **)this + 3), v2 + 1, (char *)v10, v2);
  *((_QWORD *)this + 4) = v2;
  KeyboardLayoutFromRegister = CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(
                                 this,
                                 (CKeyboardLayoutData *)((char *)this + 48));
  if ( KeyboardLayoutFromRegister < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
      (const char *)(unsigned int)KeyboardLayoutFromRegister);
  v9[0] = 1;
  LUAIsUserUACAdmin(v9);
  *((_BYTE *)this + 52) = v9[0] == 1;
  return 0LL;
}
