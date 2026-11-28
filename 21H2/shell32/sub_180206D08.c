/*
 * XREFs of sub_180206D08 @ 0x180206D08
 * Callers:
 *     sub_18016352D @ 0x18016352D (sub_18016352D.c)
 *     unknown_libname_145 @ 0x180163575 (unknown_libname_145.c)
 *     sub_180164D68 @ 0x180164D68 (sub_180164D68.c)
 *     sub_180164D7A @ 0x180164D7A (sub_180164D7A.c)
 *     sub_180164D8C @ 0x180164D8C (sub_180164D8C.c)
 *     sub_180207B53 @ 0x180207B53 (sub_180207B53.c)
 *     sub_180207B5F @ 0x180207B5F (sub_180207B5F.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_25 @ 0x18047EBF0 (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18047EBF0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180206D08(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[11];
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)a1[10];
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = (void *)a1[9];
  if ( v4 )
    CoTaskMemFree(v4);
  sub_180055200((__int64)(a1 + 3));
  v5 = (void *)a1[2];
  if ( v5 )
    CoTaskMemFree(v5);
}
