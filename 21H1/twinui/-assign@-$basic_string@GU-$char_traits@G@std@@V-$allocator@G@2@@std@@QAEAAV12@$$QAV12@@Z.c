/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D
 * Callers:
 *     ?ParseFromUri@ParsedAppLaunchUri@@SG?AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E769E (-ParseFromUri@ParsedAppLaunchUri@@SG-AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MBE?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AAVios_base@2@G_N@Z @ 0x10256450 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MBE-AV-_ea_10256450.c)
 *     ??$_Adjust_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x10269D3F (--$_Adjust_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPA.c)
 *     ??$_Insertion_sort1@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A091 (--$_Insertion_sort1@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YG.c)
 *     ??$_Pop_heap_0@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x1026A6A5 (--$_Pop_heap_0@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YGXPAV-.c)
 *     ??$_Push_heap@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HV12@@std@@YGXPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@HH$$QAV10@@Z @ 0x1026A709 (--$_Push_heap@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HV12@@std@@YGXPAV-.c)
 *     ??$_Unique@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PAV10@0@Z @ 0x1026ABC6 (--$_Unique@PAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YGPAV-$basic_st.c)
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x10277845 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z @ 0x10299483 (--4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z.c)
 *     ??4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z @ 0x10299549 (--4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX$$QAV12@@Z @ 0x100F015B (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX$$QAV12@@Z.c)
 */

void **__userpurge std::wstring::assign@<eax>(void **a1@<ecx>, int a2@<ebx>, void **Src)
{
  if ( a1 != Src )
  {
    std::wstring::_Tidy(a1, a2, 1, 0);
    std::wstring::_Assign_rv(a1, Src);
  }
  return a1;
}
