/*
 * XREFs of ?message@_System_error_category@std@@UBE?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x101C8D10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z @ 0x100C862A (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@PBD@Z.c)
 *     ?_Winerror_map@std@@YAPBDH@Z @ 0x10126F02 (-_Winerror_map@std@@YAPBDH@Z.c)
 */

char *__stdcall std::_System_error_category::message(char *a1, int a2)
{
  const char *v2; // eax

  v2 = std::_Winerror_map(a2);
  if ( !v2 )
    v2 = "unknown error";
  std::string::string(a1, v2);
  return a1;
}
