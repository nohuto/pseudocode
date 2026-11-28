/*
 * XREFs of ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801DDF6C
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800BA9C8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BABB0 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BAD38 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F042C (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801DE9A8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DF4A4 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::Initialize(CSelectedInputMethodsData *this)
{
  int UserLanguageList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rcx
  int v10[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)this )
    return CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, (const unsigned __int16 *)this + 1);
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  UserLanguageList = GetUserLanguageList(v10);
  v4 = UserLanguageList;
  if ( UserLanguageList < 0 )
  {
    v5 = 28LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)UserLanguageList);
    goto LABEL_12;
  }
  v6 = 0;
  v7 = *(_QWORD *)v10;
  if ( (__int64)(*(_QWORD *)&v10[2] - *(_QWORD *)v10) >> 5 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = (const unsigned __int16 *)(v7 + 32 * v8);
      if ( *((_QWORD *)v9 + 3) >= 8uLL )
        v9 = *(const unsigned __int16 **)v9;
      UserLanguageList = CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, v9);
      v4 = UserLanguageList;
      if ( UserLanguageList < 0 )
        break;
      ++v6;
      v7 = *(_QWORD *)v10;
      v8 = v6;
      if ( v6 >= (unsigned __int64)((__int64)(*(_QWORD *)&v10[2] - *(_QWORD *)v10) >> 5) )
        goto LABEL_11;
    }
    v5 = 32LL;
    goto LABEL_14;
  }
LABEL_11:
  v4 = 0;
LABEL_12:
  std::vector<std::wstring>::_Tidy((__int64)v10);
  return v4;
}
