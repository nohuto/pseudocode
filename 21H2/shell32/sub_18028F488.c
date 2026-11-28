/*
 * XREFs of sub_18028F488 @ 0x18028F488
 * Callers:
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_1801622DA @ 0x1801622DA (sub_1801622DA.c)
 *     sub_180163406 @ 0x180163406 (sub_180163406.c)
 *     sub_180163C20 @ 0x180163C20 (sub_180163C20.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_6 @ 0x18031238B (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18031238B.c)
 *     sub_1803E3CA2 @ 0x1803E3CA2 (sub_1803E3CA2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18028F488(HICON *a1)
{
  HICON v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyIcon(v1);
  return result;
}
