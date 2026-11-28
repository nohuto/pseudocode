/*
 * XREFs of ?VerifyReadOrderPreconditions@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800C1AA0
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C1788 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::VerifyReadOrderPreconditions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *result; // rax
  _WORD *v5; // r8
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal && !*(_WORD *)(a1 + 88) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
    __debugbreak();
  }
  result = (_WORD *)(a1 + 88);
  if ( *(_WORD *)(a1 + 88) == 3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      a4);
    __debugbreak();
  }
  v5 = (_WORD *)(a1 + 94);
  LOBYTE(v6) = 0;
  LOBYTE(a1) = 0;
  do
  {
    if ( ((_BYTE)a1 || (_BYTE)v6) && *result != 3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        (const char *)retaddr);
      __debugbreak();
    }
    a1 = (unsigned __int8)a1;
    if ( !*result )
      a1 = 1LL;
    v6 = (unsigned __int8)v6;
    if ( *result == 3 )
      v6 = 1LL;
    ++result;
  }
  while ( result != v5 );
  if ( !(_BYTE)a1 )
  {
    _o_terminate(a1, v6, v5);
    __debugbreak();
    JUMPOUT(0x1800C1B61LL);
  }
  return result;
}
