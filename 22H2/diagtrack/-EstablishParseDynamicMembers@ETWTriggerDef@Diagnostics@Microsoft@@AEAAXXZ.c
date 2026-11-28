/*
 * XREFs of ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005FF54
 * Callers:
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180019310 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800C60B0 (-ParseFromXml@ETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x1800291D0 (-find@-$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  char *v2; // rbx
  unsigned __int64 v3; // rsi
  const WCHAR *i; // rcx
  __int64 v5; // rax
  char *k; // r8
  char *j; // r8
  unsigned __int64 v8; // r8
  __m128i v9; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v10[256]; // [rsp+30h] [rbp-128h] BYREF

  if ( *((_BYTE *)this + 89) == 1 )
  {
    v2 = (char *)this + 16;
    v3 = *((_QWORD *)this + 4);
    if ( *((_QWORD *)this + 5) >= 8uLL )
      v2 = *(char **)v2;
    if ( v3 )
    {
      memset_0(v10, 0, sizeof(v10));
      for ( i = L"."; i != L""; ++i )
      {
        if ( *i >= 0x100u )
        {
          for ( j = &v2[2 * v3 - 2]; !std::_WChar_traits<wchar_t>::find(L".", 1LL, j); j = k - 2 )
          {
            if ( k == v2 )
              goto LABEL_24;
          }
          goto LABEL_23;
        }
        v5 = *(unsigned __int8 *)i;
        v10[v5] = 1;
      }
      for ( k = &v2[2 * v3 - 2]; *(_WORD *)k >= 0x100u || !v10[*(unsigned __int16 *)k]; k -= 2 )
      {
        if ( k == v2 )
          goto LABEL_24;
      }
LABEL_23:
      v8 = (k - v2) >> 1;
    }
    else
    {
LABEL_24:
      v8 = -1LL;
    }
    if ( v8 != -1LL )
    {
      v9.m128i_i64[0] = (__int64)v2;
      if ( v3 >= v8 )
        v3 = v8;
      v9.m128i_i64[1] = v3;
      std::wstring::assign<std::wstring_view,void>((void **)this + 12, &v9);
    }
  }
}
