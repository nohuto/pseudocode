/*
 * XREFs of ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180041FE0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180030C60 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004053C (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180041748 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180102DF0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x18014781C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801F6230 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180042B70 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 */

_QWORD *__fastcall JsonRenderer::Render(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // esi
  void *v9; // r14
  DWORD v10; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v12; // rax
  unsigned int v14; // ecx
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+28h] [rbp-20h]

  v15 = a3;
  v16 = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  JsonRenderer::RenderStructure((JsonRenderer *)a1, (const struct JsonConstIterator *)&v15, 1);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 20);
  if ( v5 == v6 )
  {
    v7 = v6 + 1;
    if ( (unsigned int)(v6 + 1) > 0xF )
    {
      _BitScanReverse(&v14, v7);
      v8 = (2 << v14) - 1;
      if ( !(2 << v14) )
      {
        if ( v7 == -1 )
          goto LABEL_14;
        v8 = -2;
      }
    }
    else
    {
      v8 = 15;
    }
    v9 = *(void **)(a1 + 8);
    v10 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v9 )
      v12 = HeapReAlloc(ProcessHeap, v10, v9, v8);
    else
      v12 = HeapAlloc(ProcessHeap, v10, v8);
    if ( v12 )
    {
      *(_QWORD *)(a1 + 8) = v12;
      v5 = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 20) = v8;
      goto LABEL_8;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
LABEL_8:
  *(_BYTE *)(v5 + *(_QWORD *)(a1 + 8)) = 0;
  ++*(_DWORD *)(a1 + 16);
  *a2 = *(_QWORD *)(a1 + 8);
  a2[1] = (unsigned int)(*(_DWORD *)(a1 + 16) - 1);
  return a2;
}
