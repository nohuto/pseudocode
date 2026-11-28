/*
 * XREFs of ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180036520
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800A72A0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802377A8 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180037220 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 */

void __fastcall JsonBuilder::buffer_reserve(JsonBuilder *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned int NewCapacity; // eax
  void *v5; // r14
  SIZE_T v6; // rdi
  unsigned int v7; // ebp
  DWORD v8; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v10; // rax

  if ( a2 > 0x3FFFFFFF8LL )
LABEL_9:
    std::_Xlength_error("requested capacity is too large");
  v3 = (a2 + 3) >> 2;
  if ( *((_DWORD *)this + 3) >= (unsigned int)v3 )
    return;
  NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v3, a2);
  v5 = *(void **)this;
  v6 = 4LL * NewCapacity;
  v7 = NewCapacity;
  v8 = *((_BYTE *)this + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v5 )
    v10 = HeapReAlloc(ProcessHeap, v8, v5, v6);
  else
    v10 = HeapAlloc(ProcessHeap, v8, v6);
  if ( !v10 )
  {
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_9;
  }
  *(_QWORD *)this = v10;
  *((_DWORD *)this + 3) = v7;
}
