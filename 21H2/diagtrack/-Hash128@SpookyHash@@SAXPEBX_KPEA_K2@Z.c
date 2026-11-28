/*
 * XREFs of ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E480
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180056E38 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180058C7C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18005FFC4 (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800601D0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800609CC (--$_Insert_unverified@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$.c)
 *     ??$_Insert_unverified@AEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800622BC (--$_Insert_unverified@AEAU-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18008877C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@7@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008F1E0 (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagno.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18008F88C (--$_Insert_unverified@U-$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microso.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800DD7EC (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800DDB30 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ??$_Insert_unverified@AEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800DE048 (--$_Insert_unverified@AEAU-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@.c)
 *     ??$_Insert_unverified@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800F3BA0 (--$_Insert_unverified@AEBU_GUID@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$_Insert_unverified@U_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800F41E8 (--$_Insert_unverified@U_GUID@@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_typ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801112B4 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_U.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180116D48 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@@Z @ 0x1801176B0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equa.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180118598 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180126BBC (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180130C28 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DAA0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

void __fastcall SpookyHash::Hash128(char *a1, unsigned __int64 a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned __int64 *v4; // r15
  unsigned __int64 *v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  char *v15; // rdx
  unsigned __int64 v16; // rbx
  char *v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // r11
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // r12
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // r13
  unsigned __int64 v42; // r12
  unsigned __int64 v43; // rbp
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rbp
  char *v46; // rbx
  unsigned __int64 v47; // rbp
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // r11
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // r10
  unsigned __int64 v56; // rbx
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // r11
  unsigned __int64 v59; // r9
  unsigned __int64 v60; // r10
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // r8
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // r9
  unsigned __int64 v65; // rbp
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  __int64 v68; // rbp
  __int64 v69; // rsi
  __int64 v70; // r13
  unsigned __int64 v71; // rdi
  unsigned __int64 v72; // r12
  __int64 v73; // rbx
  __int64 v74; // rsi
  __int64 v75; // r11
  __int64 v76; // rdi
  unsigned __int64 v77; // r10
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // r8
  unsigned __int64 v80; // r11
  unsigned __int64 v81; // r9
  unsigned __int64 v82; // r10
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // r9
  __int64 v87; // rbp
  __int64 v88; // rcx
  __int64 v89; // r13
  __int64 v90; // rdx
  __int64 v91; // r12
  __int64 v92; // rbp
  __int64 v93; // rsi
  __int64 v94; // r13
  __int64 v95; // rdi
  __int64 v96; // r12
  __int64 v97; // rbx
  __int64 v98; // r11
  __int64 v99; // r10
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rax
  __int64 v106; // [rsp+20h] [rbp-118h]
  unsigned __int64 v107; // [rsp+20h] [rbp-118h]
  unsigned __int64 v108; // [rsp+28h] [rbp-110h]
  unsigned __int64 v109; // [rsp+28h] [rbp-110h]
  unsigned __int64 v110; // [rsp+30h] [rbp-108h]
  unsigned __int64 v111; // [rsp+38h] [rbp-100h]
  unsigned __int64 v112; // [rsp+40h] [rbp-F8h]
  unsigned __int64 v113; // [rsp+48h] [rbp-F0h]
  unsigned __int64 v114; // [rsp+50h] [rbp-E8h]
  unsigned __int64 v115; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v116; // [rsp+60h] [rbp-D8h]
  char *v117; // [rsp+68h] [rbp-D0h]
  __int64 v120; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v121; // [rsp+88h] [rbp-B0h]
  __int64 v122; // [rsp+90h] [rbp-A8h]
  __int64 v123; // [rsp+98h] [rbp-A0h]
  __int64 v124; // [rsp+A0h] [rbp-98h]
  __int64 v125; // [rsp+A8h] [rbp-90h]
  __int64 v126; // [rsp+B0h] [rbp-88h]
  __int64 v127; // [rsp+B8h] [rbp-80h]
  __int64 v128; // [rsp+C0h] [rbp-78h]
  __int64 v129; // [rsp+C8h] [rbp-70h]
  __int64 v130; // [rsp+D0h] [rbp-68h]
  __int64 v131; // [rsp+D8h] [rbp-60h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v117 = a1;
  if ( a2 >= 0xC0 )
  {
    v7 = 0xDEADBEEFDEADBEEFuLL;
    v8 = *a3;
    v9 = v8;
    v10 = *a3;
    v11 = *a4;
    v12 = *a3;
    v115 = v8;
    v13 = *a4;
    v114 = v8;
    v14 = *a4;
    v15 = &a1[96 * (a2 / 0x60)];
    v108 = v8;
    v116 = *a4;
    v111 = *a4;
    v113 = 0xDEADBEEFDEADBEEFuLL;
    v112 = 0xDEADBEEFDEADBEEFuLL;
    v110 = 0xDEADBEEFDEADBEEFuLL;
    if ( a1 < v15 )
    {
      v16 = 0xDEADBEEFDEADBEEFuLL;
      v17 = a1 + 16;
      v18 = 0xDEADBEEFDEADBEEFuLL;
      v19 = v11;
      v20 = 0xDEADBEEFDEADBEEFuLL;
      do
      {
        v21 = *((_QWORD *)v17 - 2) + v12;
        v17 += 96;
        v22 = v11 ^ v18;
        v23 = v14 + (v21 ^ v7);
        v24 = *((_QWORD *)v17 - 13) + v14;
        v25 = v23 ^ v10;
        v26 = v22 + (v24 ^ __ROL8__(v21, 11));
        v27 = *((_QWORD *)v17 - 12) + v22;
        v28 = v26 ^ v19;
        v29 = v25 + (v27 ^ __ROL8__(v24, 32));
        v30 = *((_QWORD *)v17 - 11) + v25;
        v31 = v29 ^ v16;
        v18 = v28 + (v30 ^ __ROL8__(v27, 43));
        v32 = *((_QWORD *)v17 - 10) + v28;
        v33 = v18 ^ v9;
        v10 = v31 + (v32 ^ __ROL8__(v30, 31));
        v34 = *((_QWORD *)v17 - 9) + v31;
        v35 = v10 ^ v13;
        v19 = v33 + (v34 ^ __ROL8__(v32, 17));
        v36 = *((_QWORD *)v17 - 8) + v33;
        v37 = v19 ^ v20;
        v16 = v35 + (v36 ^ __ROL8__(v34, 28));
        v38 = *((_QWORD *)v17 - 7) + v35;
        v39 = v16 ^ v8;
        v9 = v37 + (v38 ^ __ROL8__(v36, 39));
        v40 = *((_QWORD *)v17 - 6) + v37;
        v41 = v9 ^ v11;
        v13 = v39 + (v40 ^ __ROL8__(v38, 57));
        v42 = *((_QWORD *)v17 - 5) + v39;
        v43 = v13 ^ v23;
        v20 = v41 + (v42 ^ __ROL8__(v40, 55));
        v44 = *((_QWORD *)v17 - 4) + v41;
        v12 = v20 ^ v26;
        v8 = v43 + (v44 ^ __ROL8__(v42, 54));
        v45 = *((_QWORD *)v17 - 3) + v43;
        v14 = v8 ^ v29;
        v11 = v12 + (v45 ^ __ROL8__(v44, 22));
        v7 = __ROL8__(v45, 46);
      }
      while ( v17 - 16 < v15 );
      v110 = v18;
      a1 = v117;
      v112 = v16;
      v6 = a2;
      v113 = v20;
      v5 = a3;
      v111 = v19;
      v4 = a4;
      v116 = v13;
      v114 = v10;
      v115 = v9;
      v108 = v12;
    }
    v46 = &a1[v6 - (_QWORD)v15];
    memcpy_0(&v120, v15, (size_t)v46);
    memset_0((char *)&v120 + (_QWORD)v46, 0, 96LL - (_QWORD)v46);
    v106 = v121 + v14;
    HIBYTE(v131) = (_BYTE)v46;
    v47 = v121 + v14 + v131 + v7;
    v48 = v47 ^ (v110 + v122);
    v49 = (v48 + v120 + v108) ^ (v114 + v123);
    v50 = v49 + __ROL8__(v106, 44);
    v109 = v48 + v120 + v108;
    v51 = v50 ^ (v111 + v124);
    v107 = v50;
    v52 = v51 + __ROL8__(v48, 15);
    v53 = v52 ^ (v112 + v125);
    v54 = v53 + __ROL8__(v49, 34);
    v55 = v54 ^ (v115 + v126);
    v56 = v55 + __ROL8__(v51, 21);
    v57 = v56 ^ (v116 + v127);
    v58 = v57 + __ROL8__(v53, 38);
    v59 = v58 ^ (v113 + v128);
    v60 = v59 + __ROL8__(v55, 33);
    v61 = v60 ^ (v8 + v129);
    v62 = v61 + __ROL8__(v57, 10);
    v63 = v62 ^ (v11 + v130);
    v64 = v63 + __ROL8__(v59, 13);
    v65 = v64 ^ v47;
    v66 = v65 + __ROL8__(v61, 38);
    v67 = (v66 ^ v109) + __ROL8__(v63, 53);
    v68 = (v67 ^ v107) + __ROL8__(v65, 42);
    v69 = v68 ^ v52;
    v70 = v69 + __ROL8__(v66 ^ v109, 54);
    v71 = v70 ^ v54;
    v72 = v71 + __ROL8__(v67 ^ v107, 44);
    v73 = v72 ^ v56;
    v74 = v73 + __ROL8__(v69, 15);
    v75 = v74 ^ v58;
    v76 = v75 + __ROL8__(v71, 34);
    v77 = v76 ^ v60;
    v78 = v77 + __ROL8__(v73, 21);
    v79 = v78 ^ v62;
    v80 = v79 + __ROL8__(v75, 38);
    v81 = v80 ^ v64;
    v82 = v81 + __ROL8__(v77, 33);
    v83 = v82 ^ v66;
    v84 = v83 + __ROL8__(v79, 10);
    v85 = v84 ^ v67;
    v86 = v85 + __ROL8__(v81, 13);
    v87 = v86 ^ v68;
    v88 = v87 + __ROL8__(v83, 38);
    v89 = v88 ^ v70;
    v90 = v89 + __ROL8__(v85, 53);
    v91 = v90 ^ v72;
    v92 = v91 + __ROL8__(v87, 42);
    v93 = v92 ^ v74;
    v94 = v93 + __ROL8__(v89, 54);
    v95 = v94 ^ v76;
    v96 = v95 + __ROL8__(v91, 44);
    v97 = v96 ^ v78;
    v98 = (v97 + __ROL8__(v93, 15)) ^ v80;
    v99 = (v98 + __ROL8__(v95, 34)) ^ v82;
    v100 = (v99 + __ROL8__(v97, 21)) ^ v84;
    v101 = (v100 + __ROL8__(v98, 38)) ^ v86;
    v102 = (v101 + __ROL8__(v99, 33)) ^ v88;
    v103 = (v102 + __ROL8__(v100, 10)) ^ v90;
    v104 = (__ROL8__(v102, 38) + (v92 ^ (v103 + __ROL8__(v101, 13)))) ^ v94;
    *v5 = __ROL8__(v104, 54);
    *v4 = v96 ^ (v104 + __ROL8__(v103, 53));
  }
  else
  {
    SpookyHash::Short(a1, a2, a3, a4);
  }
}
