/*
 * XREFs of sub_1804494E8 @ 0x1804494E8
 * Callers:
 *     ?dtor$0@?0??do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_W_N@Z@4HA_3 @ 0x180449FB5 (-dtor$0@-0--do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std_ea_180449FB5.c)
 * Callees:
 *     sub_1804494C4 @ 0x1804494C4 (sub_1804494C4.c)
 */

unsigned int __fastcall sub_1804494E8(__int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)sub_1804494C4((volatile signed __int32 **)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
  {
    ReleaseMutex(v3);
    return CloseHandle(*(HANDLE *)(a1 + 32));
  }
  return result;
}
