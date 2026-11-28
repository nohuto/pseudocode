/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180032A9C
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18001FED4 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 *     _anonymous_namespace_::IsDriverSupportedByNarrator @ 0x18002022C (_anonymous_namespace_--IsDriverSupportedByNarrator.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18006B6DC (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EF0DC (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ @ 0x18004354C (-_Xran@-$_String_val@U-$_Simple_types@G@std@@@std@@SAXXZ.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

__int64 __fastcall std::wstring::substr(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // r9
  __int64 v9; // rbx

  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  v5 = a4;
  v6 = a1[2];
  if ( v6 < a3 )
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
    JUMPOUT(0x180032B26LL);
  }
  v7 = v6 - a3;
  if ( v7 < a4 )
    v5 = v7;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v8 = (char *)a1 + 2 * a3;
  if ( v5 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (char **)a2,
      v5,
      a3,
      v8);
  }
  else
  {
    v9 = 2 * v5;
    *(_QWORD *)(a2 + 16) = v5;
    memmove_0((void *)a2, v8, 2 * v5);
    *(_WORD *)(v9 + a2) = 0;
  }
  return a2;
}
