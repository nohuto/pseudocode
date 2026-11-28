/*
 * XREFs of ?message@_Generic_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CB0
 * Callers:
 *     ?message@_Iostream_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8CE0 (-message@_Iostream_error_category@std@@UBE-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?_Syserror_map@std@@YAPBDH@Z @ 0x10126ED6 (-_Syserror_map@std@@YAPBDH@Z.c)
 */

char *__stdcall std::_Generic_error_category::message(char *a1, int a2)
{
  const char *v2; // eax

  v2 = std::_Syserror_map(a2);
  if ( !v2 )
    v2 = "unknown error";
  std::string::string(a1, v2);
  return a1;
}
