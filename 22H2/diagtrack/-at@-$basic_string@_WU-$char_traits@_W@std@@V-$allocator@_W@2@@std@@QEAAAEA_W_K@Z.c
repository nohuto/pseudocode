/*
 * XREFs of ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x1801281A4
 * Callers:
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x1801E151C (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     _lambda_261fd94b498d0d1e79ce8ad3245484c7_::operator() @ 0x1801F914C (_lambda_261fd94b498d0d1e79ce8ad3245484c7_--operator().c)
 * Callees:
 *     ?_Check_offset_exclusive@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x1801281DC (-_Check_offset_exclusive@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

char *__fastcall std::wstring::at(_QWORD *a1, __int64 a2)
{
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset_exclusive();
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return (char *)a1 + 2 * a2;
}
