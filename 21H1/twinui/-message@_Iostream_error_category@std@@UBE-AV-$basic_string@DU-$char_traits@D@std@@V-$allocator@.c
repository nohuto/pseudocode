/*
 * XREFs of ?message@_Iostream_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?message@_Generic_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CB0 (-message@_Generic_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 */

char *__stdcall std::_Iostream_error_category::message(char *a1, int a2)
{
  if ( a2 == 1 )
    std::string::string(a1, "iostream stream error");
  else
    std::_Generic_error_category::message(a1, a2);
  return a1;
}
