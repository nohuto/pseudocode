/*
 * XREFs of sub_180200208 @ 0x180200208
 * Callers:
 *     sub_1800AF33C @ 0x1800AF33C (sub_1800AF33C.c)
 *     sub_18013F79C @ 0x18013F79C (sub_18013F79C.c)
 *     sub_180146768 @ 0x180146768 (sub_180146768.c)
 *     sub_180146914 @ 0x180146914 (sub_180146914.c)
 *     sub_180147038 @ 0x180147038 (sub_180147038.c)
 *     sub_1801482C8 @ 0x1801482C8 (sub_1801482C8.c)
 *     sub_18016351B @ 0x18016351B (sub_18016351B.c)
 *     sub_180163FFE @ 0x180163FFE (sub_180163FFE.c)
 *     unknown_libname_159 @ 0x18016408E (unknown_libname_159.c)
 *     sub_180164CAB @ 0x180164CAB (sub_180164CAB.c)
 *     sub_180164CCF @ 0x180164CCF (sub_180164CCF.c)
 *     unknown_libname_728 @ 0x180164D20 (unknown_libname_728.c)
 *     unknown_libname_729 @ 0x180164D32 (unknown_libname_729.c)
 *     sub_180164D44 @ 0x180164D44 (sub_180164D44.c)
 *     sub_180207B0B @ 0x180207B0B (sub_180207B0B.c)
 *     sub_180207B17 @ 0x180207B17 (sub_180207B17.c)
 *     sub_180207B23 @ 0x180207B23 (sub_180207B23.c)
 *     unknown_libname_192 @ 0x180213CA7 (unknown_libname_192.c)
 *     sub_1803A6C68 @ 0x1803A6C68 (sub_1803A6C68.c)
 *     sub_1803B104B @ 0x1803B104B (sub_1803B104B.c)
 *     ?dtor$1@?0??set@?$task_completion_event@U?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Concurrency@@QEBA_NU?$pair@EPEAV_CancellationTokenState@details@Concurrency@@@std@@@Z@4HA_3 @ 0x18041328C (-dtor$1@-0--set@-$task_completion_event@U-$pair@EPEAV_CancellationTokenState@detail_ea_18041328C.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_52 @ 0x18043D5C1 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18043D5C1.c)
 *     unknown_libname_540 @ 0x18047EBE4 (unknown_libname_540.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180200208(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
