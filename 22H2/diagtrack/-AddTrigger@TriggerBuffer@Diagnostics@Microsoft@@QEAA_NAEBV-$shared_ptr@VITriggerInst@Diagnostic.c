/*
 * XREFs of ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A7CC8
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012034C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022D410 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001DB64 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x18008B4A0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@2.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800A8264 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A82D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A82FC (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9974 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800A9B20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9B60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18020C868 (-_Growmap@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::TriggerBuffer::AddTrigger(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  int v5; // eax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // eax
  __int64 ***v15; // r13
  __int64 *v16; // rbx
  __int64 *v17; // r14
  __int64 *v18; // r15
  _QWORD *v19; // rax
  unsigned __int64 TriggerBufferSize; // rax
  unsigned __int64 v21; // r8
  _WORD *v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  char v25; // al
  int v26; // eax
  const char *v27; // r9
  int v28; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  void *Buf2; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v34; // [rsp+50h] [rbp-B0h]
  _QWORD v35[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _Mtx_internal_imp_t *v36; // [rsp+70h] [rbp-90h]
  char v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  char v39; // [rsp+88h] [rbp-78h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-50h]
  __int64 ***v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  __m128i v45; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v47[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v48[4]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v49; // [rsp+110h] [rbp+10h]
  __int128 v50; // [rsp+120h] [rbp+20h]
  __int128 v51; // [rsp+130h] [rbp+30h] BYREF
  int v52; // [rsp+140h] [rbp+40h] BYREF
  int v53[2]; // [rsp+150h] [rbp+50h] BYREF
  char *v54; // [rsp+158h] [rbp+58h] BYREF
  char v55; // [rsp+3A1h] [rbp+2A1h]
  void **v56; // [rsp+3A8h] [rbp+2A8h]
  void **v57; // [rsp+4A8h] [rbp+3A8h]
  char *v58; // [rsp+4B8h] [rbp+3B8h] BYREF
  char *v59; // [rsp+4F8h] [rbp+3F8h] BYREF
  int v60[4]; // [rsp+548h] [rbp+448h] BYREF
  int v61; // [rsp+560h] [rbp+460h]
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v36 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  v37 = 0;
  v5 = _Mtx_lock((_Mtx_t)(a1 + 48));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
LABEL_33:
    std::_Throw_C_error(v28);
    goto LABEL_34;
  }
  v37 = 1;
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 < *(_QWORD *)(a1 + 40) )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 <= v6 + 1 )
    {
      std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Growmap(a1);
      v7 = *(_QWORD *)(a1 + 16);
    }
    v8 = *(_QWORD *)(a1 + 24) & (v7 - 1);
    *(_QWORD *)(a1 + 24) = v8;
    v9 = (*(_QWORD *)(a1 + 32) + v8) & (*(_QWORD *)(a1 + 16) - 1LL);
    v10 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v10 + 8 * v9) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v9) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
      v10 = *(_QWORD *)(a1 + 8);
    }
    v11 = *(_QWORD **)(v10 + 8 * v9);
    *v11 = 0LL;
    v11[1] = 0LL;
    v12 = a2[1];
    if ( v12 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
      v4 = v36;
    }
    *v11 = *a2;
    v11[1] = a2[1];
    ++*(_QWORD *)(a1 + 32);
    v13 = *(_QWORD *)(a1 + 136);
    if ( !v13 )
      goto LABEL_24;
    Buf2 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
    v38 = v13;
    v39 = 0;
    v14 = _Mtx_lock((_Mtx_t)v13);
    if ( !v14 )
    {
      v39 = 1;
      v15 = (__int64 ***)(v13 + 80);
      v16 = *(__int64 **)(v13 + 80);
      v17 = (__int64 *)v16[1];
      v18 = v16;
      if ( !*((_BYTE *)v17 + 25) )
      {
        do
        {
          if ( memcmp_0((char *)v17 + 28, Buf2, 0x10uLL) < 0 )
          {
            v17 = (__int64 *)v17[2];
          }
          else
          {
            v16 = v17;
            v17 = (__int64 *)*v17;
          }
        }
        while ( !*((_BYTE *)v17 + 25) );
        v15 = (__int64 ***)(v13 + 80);
        v18 = *(__int64 **)(v13 + 80);
      }
      if ( v16 == v18 || memcmp_0(Buf2, (char *)v16 + 28, 0x10uLL) < 0 )
      {
        v43 = v15;
        v44 = 0LL;
        v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
        *(_OWORD *)((char *)v19 + 28) = *(_OWORD *)Buf2;
        *((_DWORD *)v19 + 11) = 0;
        *v19 = v18;
        v19[1] = v18;
        v19[2] = v18;
        *((_WORD *)v19 + 12) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
          v15,
          v35,
          v16,
          (char *)v19 + 28,
          (char *)v19);
        v16 = (__int64 *)v35[0];
      }
      ++*((_DWORD *)v16 + 11);
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize(*(Microsoft::Diagnostics::TriggerBuffer **)(v13 + 168));
      v21 = TriggerBufferSize;
      v35[1] = TriggerBufferSize;
      v22 = (_WORD *)(v13 + 152);
      if ( *(_WORD *)(v13 + 152) <= 1u
        || TriggerBufferSize >= *(_QWORD *)(*(_QWORD *)(v13 + 128) + 8LL * (unsigned __int16)*v22 - 16) )
      {
        v23 = *(_QWORD *)(v13 + 128);
        v24 = (unsigned __int16)*v22;
        if ( v24 < (*(_QWORD *)(v13 + 136) - v23) >> 3 )
        {
          v25 = 1;
          if ( v21 >= *(_QWORD *)(v23 + 8 * v24) )
            goto LABEL_22;
        }
      }
      else
      {
        v34.m128i_i64[0] = (__int64)L"TriggerBufferMonitor_RecoverAtTriggerBuffer_0";
        v34.m128i_i64[1] = 45LL;
        v45 = v34;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v53,
          &v45,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0,
          0);
        *(_QWORD *)v53 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
        v56 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
        v55 |= 0x10u;
        *(_QWORD *)&v40 = L"Index";
        *((_QWORD *)&v40 + 1) = 5LL;
        v34.m128i_i64[0] = (__int64)L"Index";
        v34.m128i_i64[1] = 5LL;
        *(__m128i *)v46 = v34;
        *(_OWORD *)v47 = *(_OWORD *)v60;
        JsonBuilder::AddValue(&v54, &v51, 0, (__int64)v47, (char **)v46, 0xF6u, 2u, (char *)(v13 + 152));
        LOBYTE(v30) = 0;
        LOBYTE(v31) = 3;
        Buf2 = (void *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v31, 0LL, v30);
        if ( Buf2 && v61 )
        {
          *(_OWORD *)v48 = v40;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)v53,
            (int)&v52,
            (int)v60,
            (int)v48,
            &Buf2);
        }
        *(_QWORD *)&v41 = L"Threshold";
        *((_QWORD *)&v41 + 1) = 9LL;
        v49 = v41;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v53, (unsigned int)v60);
        *(_QWORD *)&v42 = L"TriggerCount";
        *((_QWORD *)&v42 + 1) = 12LL;
        v50 = v42;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v53, (unsigned int)v60);
        v32 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v53,
                0);
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            54LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
            (const char *)(unsigned int)v32);
        --*v22;
        std::wstring::_Tidy_deallocate(&v59);
        v57 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate(&v58);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v53);
      }
      v25 = 0;
LABEL_22:
      if ( v25 )
        goto LABEL_31;
      while ( 1 )
      {
        v26 = _Mtx_unlock((_Mtx_t)v13);
        if ( v26 )
          goto LABEL_35;
LABEL_24:
        if ( SetEvent(*(HANDLE *)(a1 + 128)) )
        {
          v28 = _Mtx_unlock(v4);
          if ( v28 )
            goto LABEL_33;
          return 1;
        }
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x91C,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v27);
LABEL_31:
        Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer((Microsoft::Diagnostics::TriggerBufferMonitor *)v13);
      }
    }
LABEL_34:
    std::_Throw_C_error(v14);
LABEL_35:
    std::_Throw_C_error(v26);
  }
  std::_Mutex_base::unlock(v4);
  return 0;
}
