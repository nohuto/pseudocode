/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFE0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022D8A0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001DB64 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18002CBD8 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18002D934 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@std@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18002D9A8 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002DC54 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x18002DC98 (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18002DEEC (--A-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18002DFC8 (--$_Insert_hint@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@s.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800637A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18008623C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18008623C.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800879E4 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x180087A38 (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A70B0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A74FC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800A9930 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9970 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180111374 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x180111684 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microso.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180115A64 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180123340 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180136208 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPack.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802B44DB (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        unsigned __int64 a2,
        ULONGLONG a3)
{
  Microsoft::Diagnostics::HeartBeat *v3; // rdi
  int v4; // r15d
  Microsoft::Diagnostics::HeartBeat **v7; // r14
  struct _Mtx_internal_imp_t *v8; // r13
  int v9; // eax
  ULONGLONG v10; // r13
  Microsoft::Diagnostics::HeartBeat **v11; // r14
  int v12; // eax
  Microsoft::Diagnostics::HeartBeat *v13; // rbx
  __int64 *v14; // rdi
  Microsoft::Diagnostics::HeartBeat *v15; // r12
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r13
  unsigned __int64 v22; // r12
  const struct Microsoft::Diagnostics::ETWTriggerInst *v23; // rax
  int v24; // eax
  __int64 v25; // rax
  struct _GUID *v26; // rdx
  _DWORD *v27; // rax
  unsigned __int64 v28; // r12
  unsigned int v29; // r8d
  Microsoft::Diagnostics::ConsumerEventRateInfo *v30; // r12
  Microsoft::Diagnostics::ConsumerEventRateInfo *v31; // rcx
  Microsoft::Diagnostics::HeartBeat *v32; // rbx
  Microsoft::Diagnostics::HeartBeat *v33; // rax
  char *v34; // rdi
  __int64 v35; // r8
  void *v36; // rax
  __int64 v37; // rax
  void *v38; // rax
  __int64 v39; // rax
  void *v40; // rax
  __int64 v41; // rax
  void **Src; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  unsigned int v45; // ecx
  unsigned __int8 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::HeartBeat *v50; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::HeartBeat **v51; // [rsp+68h] [rbp-98h]
  __int128 v52; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID *p_Buf1; // [rsp+80h] [rbp-80h] BYREF
  const struct Microsoft::Diagnostics::ETWTriggerInst *v54; // [rsp+88h] [rbp-78h] BYREF
  __int128 v55; // [rsp+90h] [rbp-70h]
  __int128 v56; // [rsp+A0h] [rbp-60h]
  __int64 v57[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v58[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v59[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v60; // [rsp+E0h] [rbp-20h] BYREF
  int v61; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID Buf1; // [rsp+100h] [rbp+0h] BYREF
  struct _GUID Buf2; // [rsp+110h] [rbp+10h] BYREF
  int v64; // [rsp+120h] [rbp+20h]
  void *v65[2]; // [rsp+128h] [rbp+28h] BYREF
  __m128i si128; // [rsp+138h] [rbp+38h]
  struct _GUID v67; // [rsp+148h] [rbp+48h] BYREF
  int v68; // [rsp+158h] [rbp+58h]
  struct _GUID v69; // [rsp+160h] [rbp+60h] BYREF
  int v70; // [rsp+170h] [rbp+70h]
  _OWORD v71[2]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v72[2]; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v73[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  char *v74[4]; // [rsp+1D8h] [rbp+D8h] BYREF
  char *v75[4]; // [rsp+1F8h] [rbp+F8h] BYREF
  char *v76[4]; // [rsp+218h] [rbp+118h] BYREF
  char *v77[4]; // [rsp+238h] [rbp+138h] BYREF
  char *v78[5]; // [rsp+258h] [rbp+158h] BYREF
  int v79[2]; // [rsp+280h] [rbp+180h] BYREF
  int v80; // [rsp+288h] [rbp+188h] BYREF
  char v81; // [rsp+4D1h] [rbp+3D1h]
  void **v82; // [rsp+4D8h] [rbp+3D8h]
  void **v83; // [rsp+5D8h] [rbp+4D8h]
  char *v84; // [rsp+5E8h] [rbp+4E8h] BYREF
  char *v85; // [rsp+628h] [rbp+528h] BYREF
  int v86[4]; // [rsp+678h] [rbp+578h] BYREF
  int v87; // [rsp+690h] [rbp+590h]

  v7 = this;
  v51 = this;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[3]);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D20, 0LL, 0LL) )
    return;
  v48 = 0LL;
  LOBYTE(v3) = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(
                 xmmword_180394D20,
                 (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2,
                 &v48);
  Buf1 = *(struct _GUID *)(*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)a2 + 16LL))(a2);
  v8 = (struct _Mtx_internal_imp_t *)(v7 + 235);
  v9 = _Mtx_lock((_Mtx_t)(v7 + 235));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_42;
  }
  if ( !(_BYTE)v3 )
  {
    v67 = Buf1;
    v68 = -2;
    v26 = &v67;
LABEL_40:
    v27 = (_DWORD *)std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::operator[](
                      v7 + 246,
                      v26);
    v4 = 1;
    ++*v27;
    Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(v7[226], &Buf1, a3);
    goto LABEL_33;
  }
  if ( v48 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v69 = Buf1;
    v70 = -1;
    v26 = &v69;
    goto LABEL_40;
  }
  v4 = 1;
  a3 &= v48;
  UnbiasedTime = a3;
  v10 = a3;
  if ( a3 )
  {
    v11 = v7 + 246;
    do
    {
      v12 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v10 & -(__int64)v10)) >> 58];
      Buf2 = Buf1;
      v64 = v12;
      v13 = *v11;
      v14 = (__int64 *)*((_QWORD *)*v11 + 1);
      v15 = *v11;
      if ( !*((_BYTE *)v14 + 25) )
      {
        do
        {
          if ( memcmp_0((char *)v14 + 28, &Buf2, 0x14uLL) >= 0 )
          {
            v13 = (Microsoft::Diagnostics::HeartBeat *)v14;
            v14 = (__int64 *)*v14;
          }
          else
          {
            v14 = (__int64 *)v14[2];
          }
        }
        while ( !*((_BYTE *)v14 + 25) );
        v15 = *v11;
      }
      if ( v13 == v15 || memcmp_0(&Buf2, (char *)v13 + 28, 0x14uLL) < 0 )
      {
        v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
        *(struct _GUID *)(v16 + 28) = Buf2;
        *(_DWORD *)(v16 + 44) = v64;
        *(_DWORD *)(v16 + 48) = 0;
        *(_QWORD *)v16 = v15;
        *(_QWORD *)(v16 + 8) = v15;
        *(_QWORD *)(v16 + 16) = v15;
        *(_WORD *)(v16 + 24) = 0;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
          v11,
          &v50,
          v13);
        v13 = v50;
      }
      ++*((_DWORD *)v13 + 12);
      v10 &= v10 - 1;
    }
    while ( v10 );
    a3 = UnbiasedTime;
    v7 = v51;
  }
  v50 = v7[226];
  v3 = v50;
  a2 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v18 = *((_QWORD *)v3 + 43);
  if ( !v18 )
  {
    v31 = (Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * *((unsigned int *)v3 + 88));
    goto LABEL_52;
  }
  v19 = (a2 - v18) / 0xEA60;
  if ( v19 )
    goto LABEL_43;
  v20 = 3LL * *((unsigned int *)v3 + 88);
  v47 = v20;
  if ( !a3 )
    goto LABEL_31;
  v21 = (__int64)v3 + 8 * v20;
  do
  {
    v46 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & -(__int64)a3)) >> 58];
    a2 = *(_QWORD *)(v21 + 8);
    v22 = *(_QWORD *)(a2 + 8);
    v23 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2;
    v48 = a2;
    if ( !*(_BYTE *)(v22 + 25) )
    {
      do
      {
        if ( memcmp_0((const void *)(v22 + 28), &Buf1, 0x10uLL) < 0 )
        {
          v22 = *(_QWORD *)(v22 + 16);
        }
        else
        {
          a2 = v22;
          v22 = *(_QWORD *)v22;
        }
      }
      while ( !*(_BYTE *)(v22 + 25) );
      v23 = *(const struct Microsoft::Diagnostics::ETWTriggerInst **)(v21 + 8);
      v48 = (unsigned __int64)v23;
    }
    if ( (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2 != v23 )
    {
      if ( memcmp_0(&Buf1, (const void *)(a2 + 28), 0x10uLL) >= 0 )
        goto LABEL_29;
      v23 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)v48;
    }
    p_Buf1 = &Buf1;
    v25 = std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
            v21 + 8,
            v23,
            v17,
            &p_Buf1);
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      v21 + 8,
      &v54,
      a2,
      v25 + 28,
      v25);
    a2 = (unsigned __int64)v54;
LABEL_29:
    ++*(_WORD *)(a2 + 2LL * v46 + 44);
    a3 &= a3 - 1;
  }
  while ( a3 );
  v3 = v50;
  v7 = v51;
  v20 = v47;
LABEL_31:
  ++*((_QWORD *)v3 + v20);
  while ( 1 )
  {
    v8 = (struct _Mtx_internal_imp_t *)(v7 + 235);
LABEL_33:
    v3 = 0LL;
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    if ( UnbiasedTime / 0x2710 > (unsigned __int64)v7[245] )
    {
      v7[245] = (Microsoft::Diagnostics::HeartBeat *)(UnbiasedTime / 0x2710 + 1800000);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v65[0]) = 0;
      v32 = v7[246];
      v33 = *(Microsoft::Diagnostics::HeartBeat **)v32;
      v47 = *(_QWORD *)v32;
      while ( v33 != v32 )
      {
        v34 = (char *)v33 + 28;
        a3 = std::to_wstring(v78);
        std::_Integral_to_string<wchar_t,long>(v74);
        LOBYTE(v35) = v4;
        v36 = (void *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v77, v34, v35);
        v37 = std::wstring::append(v36, L",");
        v73[0] = *(_OWORD *)v37;
        v73[1] = *(_OWORD *)(v37 + 16);
        v3 = 0LL;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 7LL;
        *(_WORD *)v37 = 0;
        v38 = (void *)std::operator+<wchar_t>(v76, v73, v74);
        v39 = std::wstring::append(v38, (void *)L":");
        v72[0] = *(_OWORD *)v39;
        v72[1] = *(_OWORD *)(v39 + 16);
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = 7LL;
        *(_WORD *)v39 = 0;
        v40 = (void *)std::operator+<wchar_t>(v75, v72, a3);
        v41 = std::wstring::append(v40, L"|");
        v71[0] = *(_OWORD *)v41;
        v71[1] = *(_OWORD *)(v41 + 16);
        *(_QWORD *)(v41 + 16) = 0LL;
        *(_QWORD *)(v41 + 24) = 7LL;
        *(_WORD *)v41 = 0;
        std::wstring::append(v65, v71);
        std::wstring::_Tidy_deallocate((char **)v71);
        std::wstring::_Tidy_deallocate(v75);
        std::wstring::_Tidy_deallocate((char **)v72);
        std::wstring::_Tidy_deallocate(v76);
        std::wstring::_Tidy_deallocate((char **)v73);
        std::wstring::_Tidy_deallocate(v77);
        std::wstring::_Tidy_deallocate(v74);
        std::wstring::_Tidy_deallocate(v78);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>,std::_Iterator_base0>::operator++(&v47);
        v33 = (Microsoft::Diagnostics::HeartBeat *)v47;
      }
      v56 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v79,
        0,
        0,
        0,
        0);
      *(_QWORD *)v79 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v82 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v81 |= 0x10u;
      *(_QWORD *)&v55 = L"producerMap";
      *((_QWORD *)&v55 + 1) = 11LL;
      *(_QWORD *)&v52 = L"producerMap";
      *((_QWORD *)&v52 + 1) = 11LL;
      Src = v65;
      if ( si128.m128i_i64[1] >= 8uLL )
        Src = (void **)v65[0];
      *(_OWORD *)v57 = v52;
      *(_OWORD *)v58 = *(_OWORD *)v86;
      JsonBuilder::AddValue((int)&v80, (int)&v60, 0, (int)v58, (__int64)v57, 245, 2 * si128.m128i_i32[0], Src);
      LOBYTE(v43) = 0;
      LOBYTE(v44) = v4;
      *(_QWORD *)&v52 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v44, 0LL, v43);
      if ( (_QWORD)v52 && v87 )
      {
        *(_OWORD *)v59 = v55;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (int)v79,
          (int)&v61,
          (int)v86,
          (int)v59,
          &v52);
      }
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v79);
      a2 = (unsigned __int64)v7[246];
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
        v7 + 246,
        v7 + 246,
        *(_QWORD *)(a2 + 8));
      *(_QWORD *)(a2 + 8) = a2;
      *(_QWORD *)a2 = a2;
      *(_QWORD *)(a2 + 16) = a2;
      v7[247] = 0LL;
      std::wstring::_Tidy_deallocate(&v85);
      v83 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate(&v84);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v79);
      std::wstring::_Tidy_deallocate((char **)v65);
    }
    v24 = _Mtx_unlock(v8);
    if ( !v24 )
      break;
LABEL_42:
    std::_Throw_C_error(v24);
LABEL_43:
    if ( v19 >= 5 )
    {
      v30 = v3;
      do
      {
        Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v30);
        v30 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v30 + 24);
      }
      while ( v30 != (Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 120) );
      *((_DWORD *)v3 + 88) = 0;
      v31 = v3;
LABEL_52:
      *((_QWORD *)v3 + 43) = a2;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v31, &Buf1, a3);
    }
    else
    {
      v28 = v19 - 1;
      a2 = 0LL;
      if ( v19 != 1 )
      {
        do
        {
          v45 = (v4 + *((_DWORD *)v3 + 88)) % 5u;
          *((_DWORD *)v3 + 88) = v45;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * v45));
          *((_QWORD *)v3 + 43) += 60000LL;
          a2 = (unsigned int)(v4 + a2);
        }
        while ( (int)a2 < v28 );
      }
      if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v3) )
        SetEvent(*((HANDLE *)xmmword_180394D20 + 11));
      v29 = (v4 + *((_DWORD *)v3 + 88)) % 5u;
      *((_DWORD *)v3 + 88) = v29;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * v29));
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        (Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * *((unsigned int *)v3 + 88)),
        &Buf1,
        a3);
      *((_QWORD *)v3 + 43) += 60000LL;
    }
  }
}
