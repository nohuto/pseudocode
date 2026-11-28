/*
 * XREFs of ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x1800E5104
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E3CEC (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E46D0 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _WORD **v3; // rax
  char **v4; // rcx
  wil *v5; // rcx
  __int64 result; // rax

  v3 = (_WORD **)a1[1];
  v4 = (char **)(*a1 + 208LL);
  try
  {
    std::wstring::assign(v4, *v3, a3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
