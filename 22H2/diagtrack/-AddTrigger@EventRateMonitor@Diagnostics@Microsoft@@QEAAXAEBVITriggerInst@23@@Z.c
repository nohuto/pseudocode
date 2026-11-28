/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800603C0
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18022C610 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18001D248 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800581B0 (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18005FCA8 (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800600BC (-Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x180060364 (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060B48 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180060BBC (--$_Insert_unverified@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V-$.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060D50 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x180061998 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DC90 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E670 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA5FC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012ADE0 (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  ULONGLONG v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // rdi
  __int64 v8; // r12
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  Microsoft::Diagnostics::EventRateMonitor *v12; // r13
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  _QWORD *v16; // r8
  _QWORD *v17; // rax
  unsigned __int64 v18; // r10
  char *v19; // rdx
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  _QWORD *v26; // rsi
  __int64 v27; // rax
  const struct std::nothrow_t *v28; // rdx
  void *v29; // rcx
  __m128i *v30; // rax
  void *v31; // rbx
  char v32; // si
  ULONGLONG v33; // r12
  int v34; // ebx
  unsigned int v35; // eax
  Microsoft::Diagnostics::EventRateMonitor *v36; // rcx
  unsigned __int64 v37; // rdx
  int v38; // eax
  char v39; // r14
  __int64 v40; // rax
  char *i; // rdi
  unsigned __int64 v42; // rdx
  char **v43; // rcx
  char *v44; // rax
  char *v45; // rbx
  const struct _GUID *v46; // rdi
  __int64 v47; // rax
  ULONGLONG v48; // rcx
  _QWORD *v49; // r14
  __int64 *v50; // rsi
  __int64 *v51; // rbx
  __int64 *v52; // r12
  unsigned __int64 v53; // rbx
  int v54; // esi
  unsigned int v55; // r8d
  __int64 v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // rax
  __int16 v59; // [rsp+30h] [rbp-39h]
  ULONGLONG UnbiasedTime; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v61; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v62; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v63; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v64; // [rsp+58h] [rbp-11h]
  void *v65[3]; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v66; // [rsp+78h] [rbp+Fh]

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v4 = UnbiasedTime / 0x2710;
  UnbiasedTime /= 0x2710uLL;
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v61 = 0LL;
  v62 = 0LL;
  SpookyHash::Short(v5, 0x10uLL, &v62, &v61);
  v6 = *((_QWORD *)this + 18);
  v7 = *(_QWORD **)(v6 + 16 * (v62 & *((_QWORD *)this + 21)));
  v8 = *((_QWORD *)this + 16);
  while ( 1 )
  {
    if ( *(_QWORD *)(v6 + 16 * (v62 & *((_QWORD *)this + 21))) == v8 )
      v9 = (_QWORD *)*((_QWORD *)this + 16);
    else
      v9 = **(_QWORD ***)(v6 + 16 * (v62 & *((_QWORD *)this + 21)) + 8);
    if ( v7 == v9 )
    {
      v61 = *((_QWORD *)this + 16);
      goto LABEL_15;
    }
    v10 = v7[2] - *v5;
    if ( !v10 )
      v10 = v7[3] - v5[1];
    if ( !v10 )
      break;
    v7 = (_QWORD *)*v7;
  }
  v11 = *v5 - v7[2];
  if ( *v5 == v7[2] )
    v11 = v5[1] - v7[3];
  if ( v11 )
    v7 = (_QWORD *)*((_QWORD *)this + 16);
  v61 = (unsigned __int64)v7;
LABEL_15:
  v12 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v65[0] = v13;
  v63 = 0LL;
  v62 = 0LL;
  SpookyHash::Hash128(v13, 0x10uLL, &v62, &v63);
  v14 = 16 * (v62 & *((_QWORD *)this + 21));
  v15 = *((_QWORD *)this + 18);
  v16 = *(_QWORD **)(v14 + v15);
  v17 = v16;
  v18 = v14 + 8;
  v19 = (char *)this + 128;
  v20 = (_QWORD *)*((_QWORD *)this + 16);
LABEL_16:
  if ( v16 == v20 )
  {
    v21 = v20;
    goto LABEL_18;
  }
  while ( 1 )
  {
    v21 = **(_QWORD ***)(v18 + v15);
LABEL_18:
    if ( v17 == v21 )
    {
      v17 = v20;
      v24 = v20;
    }
    else
    {
      v22 = v17[2] - *v13;
      if ( !v22 )
        v22 = v17[3] - v13[1];
      if ( v22 )
      {
        v17 = (_QWORD *)*v17;
        goto LABEL_16;
      }
      v23 = *v13 - v17[2];
      if ( *v13 == v17[2] )
        v23 = v13[1] - v17[3];
      if ( v23 )
        v17 = v20;
      v24 = v17;
    }
    if ( v24 == v20 )
    {
      v25 = (_QWORD *)*v20;
      if ( *((_QWORD *)v19 + 1) == 0x222222222222222LL )
        std::_Xlength_error("list<T> too long");
      v26 = (_QWORD *)v25[1];
      v63 = (unsigned __int64)v19;
      v64 = 0LL;
      v13 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(120LL);
      v64 = v13;
      *((_OWORD *)v13 + 1) = *(_OWORD *)v65[0];
      *((_OWORD *)v13 + 2) = 0LL;
      *((_OWORD *)v13 + 3) = 0LL;
      *((_OWORD *)v13 + 4) = 0LL;
      *((_OWORD *)v13 + 5) = 0LL;
      *((_OWORD *)v13 + 6) = 0LL;
      v13[14] = 0LL;
      Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)(v13 + 4));
      *v13 = v25;
      v13[1] = v26;
      ++*((_QWORD *)this + 17);
      v25[1] = v13;
      *v26 = v13;
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>>>(
        (char *)this + 120,
        v65,
        **((_QWORD **)this + 16) + 16LL);
      v17 = v65[0];
      v4 = UnbiasedTime;
    }
    v20 = v17 + 4;
    if ( v61 == v8 )
    {
      v30 = (__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, void **))(*(_QWORD *)a2 + 80LL))(
                         a2,
                         v65);
      std::wstring::assign<std::wstring_view,void>((void **)v20, v30);
      LOBYTE(v59) = 1;
      HIBYTE(v59) = *(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2)
                             + 48);
      *((_WORD *)v20 + 16) = v59;
    }
    v20[10] = v4;
    v27 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, void **))(*(_QWORD *)a2 + 96LL))(
            a2,
            v65);
    Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v20 + 5, v27);
    if ( v66 < 8 )
      goto LABEL_70;
    v28 = (const struct std::nothrow_t *)(2 * v66 + 2);
    v29 = v65[0];
    if ( (unsigned __int64)v28 < 0x1000 )
      break;
    v28 = (const struct std::nothrow_t *)(2 * v66 + 41);
    v29 = (void *)*((_QWORD *)v65[0] - 1);
    if ( (unsigned __int64)((char *)v65[0] - (char *)v29 - 8) <= 0x1F )
      break;
    v17 = (_QWORD *)_o__invalid_parameter_noinfo_noreturn(v29, v28);
    __debugbreak();
  }
  operator delete(v29, v28);
LABEL_70:
  v46 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 16LL))(a2);
  v32 = 0;
  v47 = *((_QWORD *)this + 24);
  v33 = UnbiasedTime;
  if ( v47 )
  {
    v48 = (UnbiasedTime - v47) / 0x3E8;
    if ( v48 )
    {
      if ( v48 >= 5 )
      {
        Microsoft::Diagnostics::EventRateMonitor::ClearSlidingWindow(this);
        *((_QWORD *)this + 24) = v33;
        *((_DWORD *)this + 50) = 0;
        Microsoft::Diagnostics::EventRateInfo::Insert(this, v46);
        v32 = 1;
      }
      else
      {
        v53 = v48 - 1;
        v54 = 0;
        if ( v48 != 1 )
        {
          do
          {
            v57 = (*((_DWORD *)this + 50) + 1) % 5u;
            *((_DWORD *)this + 50) = v57;
            v58 = 3LL * v57;
            *((_QWORD *)this + v58) = 0LL;
            std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + v58 + 1);
            *((_QWORD *)this + 24) += 1000LL;
            ++v54;
          }
          while ( v54 < v53 );
        }
        if ( (unsigned int)Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(this) >= 2 )
          Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
        v55 = (*((_DWORD *)this + 50) + 1) % 5u;
        *((_DWORD *)this + 50) = v55;
        v56 = 3LL * v55;
        *((_QWORD *)this + v56) = 0LL;
        std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear((_QWORD *)this + v56 + 1);
        Microsoft::Diagnostics::EventRateInfo::Insert(
          (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
          v46);
        *((_QWORD *)this + 24) += 1000LL;
        v32 = 1;
      }
    }
    else
    {
      v49 = (_QWORD *)((char *)this + 24 * *((unsigned int *)this + 50));
      v50 = (__int64 *)v49[1];
      v51 = (__int64 *)v50[1];
      v52 = v50;
      if ( *((_BYTE *)v51 + 25) )
      {
        v31 = v49 + 1;
      }
      else
      {
        do
        {
          if ( memcmp_0((char *)v51 + 28, v46, 0x10uLL) < 0 )
          {
            v51 = (__int64 *)v51[2];
          }
          else
          {
            v50 = v51;
            v51 = (__int64 *)*v51;
          }
        }
        while ( !*((_BYTE *)v51 + 25) );
        v31 = v49 + 1;
        v52 = (__int64 *)v49[1];
      }
      if ( v50 == v52 || memcmp_0(v46, (char *)v50 + 28, 0x10uLL) < 0 )
      {
        v65[0] = v31;
        v65[1] = 0LL;
        v40 = std::_Allocate<16,std::_Default_allocate_traits,0>(48LL);
        *(struct _GUID *)(v40 + 28) = *v46;
        *(_DWORD *)(v40 + 44) = 1;
        *(_QWORD *)v40 = v52;
        *(_QWORD *)(v40 + 8) = v52;
        *(_QWORD *)(v40 + 16) = v52;
        *(_WORD *)(v40 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
          v31,
          v65);
      }
      else
      {
        ++*((_DWORD *)v50 + 11);
      }
      ++*v49;
      v32 = 0;
      v33 = UnbiasedTime;
    }
  }
  else
  {
    *((_QWORD *)this + 24) = UnbiasedTime;
    Microsoft::Diagnostics::EventRateInfo::Insert(
      (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 50)),
      v46);
  }
  v34 = 0;
  v35 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 208);
  v36 = this;
  if ( this == v12 )
    goto LABEL_54;
  v37 = v35;
  do
  {
    v38 = v34 + 1;
    if ( *(_QWORD *)v36 <= v37 )
      v38 = v34;
    v34 = v38;
    v36 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v36 + 24);
  }
  while ( v36 != v12 );
  if ( !v38 )
LABEL_54:
    v39 = 0;
  else
    v39 = 1;
  if ( v32 && v33 - *((_QWORD *)this + 23) >= 0x1388 )
  {
    i = (char *)*((_QWORD *)this + 16);
LABEL_57:
    for ( i = *(char **)i; i != *((char **)this + 16); i = v45 )
    {
      if ( v33 - *((_QWORD *)i + 14) < 0x1388 )
      {
        if ( !v39 )
          Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)(i + 72));
        goto LABEL_57;
      }
      v65[0] = 0LL;
      v61 = 0LL;
      SpookyHash::Hash128(i + 16, 0x10uLL, &v61, (unsigned __int64 *)v65);
      v42 = 16 * (*((_QWORD *)this + 21) & v61);
      v43 = (char **)(v42 + *((_QWORD *)this + 18));
      v44 = *v43;
      if ( v43[1] == i )
      {
        if ( v44 == i )
        {
          *v43 = (char *)*((_QWORD *)this + 16);
          *(_QWORD *)(v42 + *((_QWORD *)this + 18) + 8) = *((_QWORD *)this + 16);
        }
        else
        {
          v43[1] = (char *)*((_QWORD *)i + 1);
        }
      }
      else if ( v44 == i )
      {
        *v43 = *(char **)i;
      }
      v45 = *(char **)i;
      **((_QWORD **)i + 1) = *(_QWORD *)i;
      *(_QWORD *)(*(_QWORD *)i + 8LL) = *((_QWORD *)i + 1);
      --*((_QWORD *)this + 17);
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((char **)i + 11);
      std::wstring::_Tidy_deallocate((char **)i + 4);
      std::_Deallocate<16,0>(i, (const struct std::nothrow_t *)0x78);
    }
    *((_QWORD *)this + 23) = v33;
  }
}
