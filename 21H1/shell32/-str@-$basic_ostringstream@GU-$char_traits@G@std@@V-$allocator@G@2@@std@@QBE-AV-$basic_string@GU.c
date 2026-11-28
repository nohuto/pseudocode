/*
 * XREFs of ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A2637
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A264E (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU-$ch.c)
 */

int __stdcall std::basic_ostringstream<unsigned short>::str(int a1)
{
  std::basic_stringbuf<unsigned short>::str(a1);
  return a1;
}
