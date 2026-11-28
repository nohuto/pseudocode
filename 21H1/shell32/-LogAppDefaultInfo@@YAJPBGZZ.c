/*
 * XREFs of ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z @ 0x69907140 (-OnLoad@CDefaultAssociationsProfileHandler@@UAGJPBG0KH@Z.c)
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x699982CF (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_f434f7774d83ad819662eb801766eef3_@@@details@wil@@UAE_NABUFailureInfo@3@@Z @ 0x69BD7B00 (-NotifyFailure@-$ThreadFailureCallbackFn@V_lambda_f434f7774d83ad819662eb801766eef3_@@@details@wi.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20 (-OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_1bcb813102d9c73f608e324eb3e7d5c4___::NotifyFailure @ 0x69CC4E90 (wil--details--ThreadFailureCallbackFn__lambda_1bcb813102d9c73f608e324eb3e7d5c4___--NotifyFailure.c)
 * Callees:
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *LogAppDefaultInfo(unsigned __int16 *a1, ...)
{
  void *v1; // eax
  void *v2; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-21Ch]
  unsigned int v5; // [esp+0h] [ebp-21Ch]
  char *v6; // [esp+4h] [ebp-218h]
  const char *v7; // [esp+4h] [ebp-218h]
  int v8[131]; // [esp+8h] [ebp-214h] BYREF
  va_list va; // [esp+228h] [ebp+Ch] BYREF

  va_start(va, a1);
  v1 = (void *)StringCchVPrintfW(a1, (unsigned int)va, v4, v6);
  v2 = v1;
  if ( (int)v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      v1,
      v5,
      v7,
      v8[0]);
    return v2;
  }
  else
  {
    if ( byte_69D46944 < 0 )
      McTemplateU0z_EtwEventWriteTransfer(v8);
    return 0;
  }
}
