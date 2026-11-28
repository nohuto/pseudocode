/*
 * XREFs of ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180036F50
 * Callers:
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800397B8 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C200 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x1800920E4 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180102DF0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180125C60 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180137F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180166990 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1801693F0 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180169674 (-AddSomeTopLevelPartAFieldsForNativeAggregators@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonCo.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AA8F0 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18022981C (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x180235D40 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180237904 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180239554 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180239B48 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x180252110 (-OnBeginEvent@JsonEventReaderBase@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_stri.c)
 *     ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029A020 (-SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJso.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800372B0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18003AE10 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

_OWORD *__fastcall JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        _OWORD *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char **a6)
{
  char *v8; // rdx
  char *v9; // rdi
  char *v10; // r13
  unsigned int v11; // r14d
  unsigned __int64 v12; // rsi
  __int64 v13; // r15
  size_t v14; // r8
  __int64 v15; // rbp
  char *v16; // rcx
  __int64 v17; // rdx
  char *v18; // rdi
  char *v19; // r9
  char *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  _DWORD *v23; // rcx
  _OWORD *result; // rax
  HANDLE ProcessHeap; // rax
  char *v26; // rax
  _DWORD *v27; // rax
  _DWORD *v28; // rcx
  _DWORD *lpMem; // [rsp+20h] [rbp-68h]
  void *Src[2]; // [rsp+30h] [rbp-58h]
  char *Srca; // [rsp+30h] [rbp-58h]
  SIZE_T dwBytes; // [rsp+98h] [rbp+10h]
  __int64 dwBytesa; // [rsp+98h] [rbp+10h]
  int dwFlags; // [rsp+A0h] [rbp+18h]
  __int64 v37; // [rsp+B8h] [rbp+30h]
  unsigned int NewCapacity; // [rsp+B8h] [rbp+30h]

  v8 = *a6;
  v9 = a6[1];
  Srca = *a6;
  if ( *(_DWORD **)a4 != a2 )
    __int2c();
  if ( !a2[2] )
  {
    JsonInternal::PodVector<unsigned int>::reserve(a2, 5LL);
    a2[2] = 5;
    v27 = *(_DWORD **)a2;
    v27[1] &= 0xFF000000;
    *((_BYTE *)v27 + 7) = -1;
    *v27 = 0;
    v27[2] = 3;
    v28 = *(_DWORD **)a2;
    LODWORD(v27) = **(_DWORD **)a2;
    v28[4] &= 0xFF000000;
    *((_BYTE *)v28 + 19) = -3;
    v28[3] = (_DWORD)v27;
    *v28 = 3;
  }
  v10 = *(char **)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
    goto LABEL_27;
  while ( 1 )
  {
    v11 = 2 * (_DWORD)v9;
    v12 = *(_QWORD *)(a5 + 8);
    if ( v12 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v11 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v13 = (unsigned int)a2[2];
    v14 = 2LL * (unsigned int)v12;
    v15 = (unsigned int)v13 + (unsigned int)((v14 + 15) >> 2);
    LODWORD(v9) = v15 + (((unsigned __int64)v11 + 3) >> 2);
    if ( (unsigned int)v9 <= (unsigned int)v13 )
      std::_Xlength_error("JsonBuilder - too much data");
    v16 = v10;
    dwBytes = (SIZE_T)v10;
    if ( a2[3] >= (unsigned int)v9 )
      break;
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity((unsigned int)v9, (unsigned int)v8);
    dwBytesa = 4LL * NewCapacity;
    lpMem = *(_DWORD **)a2;
    dwFlags = *((_BYTE *)a2 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v26 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, dwBytesa);
    else
      v26 = (char *)HeapAlloc(ProcessHeap, dwFlags, dwBytesa);
    dwBytes = (SIZE_T)v26;
    v16 = v26;
    if ( v26 )
    {
      v14 = 2LL * (unsigned int)v12;
      *(_QWORD *)a2 = v26;
      a2[3] = NewCapacity;
      break;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_27:
    __int2c();
  }
  a2[2] = (_DWORD)v9;
  v17 = 4 * v13;
  *(_DWORD *)&v16[v17 + 4] &= 0xFF000000;
  *(_DWORD *)&v16[v17 + 4] |= v12 & 0xFFFFFF;
  v16[v17 + 7] = -11;
  *(_DWORD *)&v16[v17] = 0;
  v18 = *(char **)a2;
  v19 = *(char **)a5;
  v37 = 4 * v13;
  if ( v10 != *(char **)a2 && v10 < v19 && v19 < &v10[v17] )
    v19 += v18 - v10;
  memcpy_0(&v16[v17 + 12], v19, v14);
  v20 = Srca;
  *(_DWORD *)(v37 + dwBytes + 8) = v11;
  if ( Srca )
  {
    if ( v10 != v18 && v10 < Srca && Srca < &v10[v37] )
      v20 = &Srca[v18 - v10];
    memcpy_0((void *)(*(_QWORD *)a2 + 4 * v15), v20, v11);
  }
  LODWORD(Src[1]) = v13;
  Src[0] = a2;
  v21 = *(unsigned int *)(a4 + 8);
  v22 = *(unsigned int *)(*(_QWORD *)a2 + 4 * v21 + 8);
  *(_DWORD *)(*(_QWORD *)a2 + 4 * v21 + 8) = v13;
  v23 = (_DWORD *)(*(_QWORD *)a2 + 4 * v22);
  *(_DWORD *)(v37 + *(_QWORD *)a2) = *v23;
  result = a1;
  *v23 = v13;
  *a1 = *(_OWORD *)Src;
  return result;
}
