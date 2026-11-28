/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x18006EF8C
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x18006F074 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180044CD0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180063C20 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char **__fastcall SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(char **a1)
{
  int token_information; // eax
  wil::details::in1diag3 *v3; // rcx
  void *v4; // rbx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+10h] BYREF
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  Block = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&Block, -4LL);
  v3 = retaddr;
  if ( token_information < 0 )
  {
LABEL_7:
    wil::details::in1diag3::Throw_Hr(
      v3,
      (void *)0x1577,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)token_information);
    JUMPOUT(0x18006F06BLL);
  }
  StringSid = 0LL;
  v4 = Block;
  if ( !ConvertSidToStringSidW(*(PSID *)Block, &StringSid) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5CA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v6);
    goto LABEL_7;
  }
  a1[2] = 0LL;
  a1[3] = (char *)7;
  *(_WORD *)a1 = 0;
  std::wstring::assign(a1, StringSid, v5);
  if ( StringSid )
    LocalFree(StringSid);
  operator delete(v4);
  return a1;
}
