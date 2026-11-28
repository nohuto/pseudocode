/*
 * XREFs of ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801DE9A8
 * Callers:
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801DDF6C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___ @ 0x1801DEAC8 (std--for_each_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsign.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DF548 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(
        CSelectedInputMethodsData *this,
        const unsigned __int16 *a2)
{
  int InstalledInputMethodsList; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  v11 = 0LL;
  try
  {
    InstalledInputMethodsList = GetInstalledInputMethodsList(a2, &v10);
    v5 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      v8[0] = this;
      v8[1] = a2;
      ((void (__fastcall *)(_BYTE *, _QWORD, _QWORD, _QWORD *))std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_83e98d1a4926b3425bac7d6da330651b___)(
        v9,
        v10,
        *((_QWORD *)&v10 + 1),
        v8);
      std::vector<std::wstring>::_Tidy((__int64)&v10);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE7,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)InstalledInputMethodsList);
      std::vector<std::wstring>::_Tidy((__int64)&v10);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF8,
                           (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
                           v6);
  }
  return result;
}
