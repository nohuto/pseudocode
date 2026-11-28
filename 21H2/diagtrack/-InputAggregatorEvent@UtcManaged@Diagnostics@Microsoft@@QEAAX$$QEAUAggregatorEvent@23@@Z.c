/*
 * XREFs of ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x18014781C
 * Callers:
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801475F8 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DF4F0 (-DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180015A50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180028344 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041490 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180041EF0 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180041FE0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800DC500 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x1800F61E0 (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x18013B7E8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??1?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ @ 0x180147AF8 (--1-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@Z @ 0x180147B74 (--0-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@AEAVshared_timed_mutex@1@Utry_to_lock_t@1@@.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015AA88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@VJsonConstIterator@@@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@QEAAPEAVJsonConstIterator@@QEAV2@$$QEAV2@@Z @ 0x1801DFCC4 (--$_Emplace_reallocate@VJsonConstIterator@@@-$vector@VJsonConstIterator@@V-$allocator@VJsonConst.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdi
  __m128i *v4; // rax
  __m128i *v5; // rdx
  __int32 v6; // eax
  char v7; // dl
  unsigned int v8; // eax
  JsonValue *v9; // rcx
  char *v10; // r14
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-39h]
  __m128i v17; // [rsp+30h] [rbp-29h] BYREF
  __m128i v18; // [rsp+40h] [rbp-19h] BYREF
  __m128i v19; // [rsp+50h] [rbp-9h] BYREF
  void **v20; // [rsp+60h] [rbp+7h] BYREF
  void *lpMem; // [rsp+68h] [rbp+Fh] BYREF
  int v22; // [rsp+70h] [rbp+17h]
  int v23; // [rsp+74h] [rbp+1Bh]
  char v24; // [rsp+78h] [rbp+1Fh]
  const char *v25; // [rsp+80h] [rbp+27h]
  __int64 v26; // [rsp+88h] [rbp+2Fh]
  int v27; // [rsp+90h] [rbp+37h]
  char v28; // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int v30; // [rsp+C0h] [rbp+67h] BYREF

  v3 = (__int64 *)(a1 + 280);
  JsonBuilder::operator=(a1 + 280, a2);
  v18.m128i_i64[0] = (__int64)L"data";
  v18.m128i_i64[1] = 4LL;
  v17.m128i_i64[0] = (__int64)v3;
  v17.m128i_i32[2] = 0;
  v4 = JsonBuilder::find<>((__int64)v3, &v19, (__int64)&v17, &v18);
  v5 = *(__m128i **)(a1 + 312);
  if ( *(__m128i **)(a1 + 320) == v5 )
  {
    std::vector<JsonConstIterator>::_Emplace_reallocate<JsonConstIterator>(a1 + 304, v5, v4);
  }
  else
  {
    *v5 = *v4;
    *(_QWORD *)(a1 + 312) += 16LL;
  }
  *(_DWORD *)(a1 + 272) = GetCurrentThreadId();
  v18.m128i_i64[0] = (__int64)L"a";
  v18.m128i_i64[1] = 1LL;
  v6 = JsonBuilder::Find<>(v3, 0, &v18);
  v18.m128i_i64[0] = (__int64)v3;
  v18.m128i_i32[2] = v6;
  v17 = v18;
  if ( v6 )
  {
    v18.m128i_i64[0] = (__int64)v3;
    v18.m128i_i32[2] = 0;
    JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v3, v7, (__int64)&v17, (__int64)&v18);
  }
  v18.m128i_i64[0] = (__int64)L"name";
  v18.m128i_i64[1] = 4LL;
  v8 = JsonBuilder::Find<>(v3, 0, &v18);
  if ( v8 )
  {
    v9 = (JsonValue *)(*v3 + 4LL * v8);
    if ( *((_BYTE *)v9 + 7) != 0xF5 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
        (const char *)0x8007070CLL,
        v16);
      __debugbreak();
    }
    v10 = JsonValue::Data(v9, &v30);
    v11 = (unsigned __int64)v30 >> 1;
    std::shared_lock<std::shared_timed_mutex>::shared_lock<std::shared_timed_mutex>(&v18, a1);
    if ( !v18.m128i_i8[8] )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x72,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcManaged.h",
        (const char *)0x8007045BLL,
        v16);
      __debugbreak();
    }
    (*(void (__fastcall **)(char *, unsigned __int64))(a1 + 240))(v10, v11);
    std::shared_lock<std::shared_timed_mutex>::~shared_lock<std::shared_timed_mutex>(&v18);
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 344);
    if ( (v12 & 0x3F) == 0 && dword_18038C1F8 && tlgKeywordOn((__int64)&dword_18038C1F8, 0x400000000000LL) )
    {
      v20 = &JsonRenderer::`vftable';
      lpMem = 0LL;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = "\r\n";
      v26 = 2LL;
      v27 = 2;
      v28 = 0;
      JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x400u);
      v28 = 1;
      JsonRenderer::Render((__int64)&v20, &v18, (__int64)v3);
      if ( (unsigned int)dword_18038C1F8 > 5 && tlgKeywordOn((__int64)&dword_18038C1F8, 0x400000000000LL) )
      {
        v17.m128i_i64[0] = v18.m128i_i64[0];
        v17.m128i_i16[4] = v18.m128i_i16[4];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&dword_18038C1F8,
          (int)&unk_18033817F,
          v13,
          v14,
          v17.m128i_i64);
      }
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      v12 = *(_QWORD *)(a1 + 344);
    }
    *(_QWORD *)(a1 + 344) = v12 + 1;
  }
  *(_DWORD *)(a1 + 272) = 0;
  return std::vector<unsigned __int64>::clear((__int64 *)(a1 + 304));
}
