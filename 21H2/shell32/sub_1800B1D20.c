/*
 * XREFs of sub_1800B1D20 @ 0x1800B1D20
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_1800B1C34 @ 0x1800B1C34 (sub_1800B1C34.c)
 *     sub_1800EF1F0 @ 0x1800EF1F0 (sub_1800EF1F0.c)
 *     sub_1801617D6 @ 0x1801617D6 (sub_1801617D6.c)
 *     sub_18016324A @ 0x18016324A (sub_18016324A.c)
 *     ?dtor$2@?0??_Getmfld@?$money_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0_NAEAVios_base@2@AEAY0M@_W@Z@4HA_3 @ 0x180163E5E (-dtor$2@-0--_Getmfld@-$money_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@_ea_180163E5E.c)
 *     sub_180164166 @ 0x180164166 (sub_180164166.c)
 *     sub_18024AD94 @ 0x18024AD94 (sub_18024AD94.c)
 *     ?dtor$1@?0??set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_1 @ 0x18024AFFB (-dtor$1@-0--set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z@4HA_1.c)
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 *     unknown_libname_765 @ 0x18024BA88 (unknown_libname_765.c)
 *     sub_18028B5CC @ 0x18028B5CC (sub_18028B5CC.c)
 *     sub_18037ED9C @ 0x18037ED9C (sub_18037ED9C.c)
 *     sub_18037EE33 @ 0x18037EE33 (sub_18037EE33.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 *     sub_18037F1E7 @ 0x18037F1E7 (sub_18037F1E7.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B1D20(__int64 a1)
{
  HKEY v2; // rcx
  HKEY v3; // rcx

  v2 = *(HKEY *)a1;
  if ( v2 )
    RegCloseKey(v2);
  v3 = *(HKEY *)(a1 + 16);
  if ( v3 )
    RegCloseKey(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
}
