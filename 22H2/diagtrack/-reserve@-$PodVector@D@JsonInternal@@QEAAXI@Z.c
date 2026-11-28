/*
 * XREFs of ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180041E60
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800416B8 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1801480FC (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVector<char>::reserve(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edi
  void *v5; // rbp
  DWORD v6; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v8; // rax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( a2 <= 0xF )
    {
      v4 = 15;
    }
    else
    {
      _BitScanReverse(&v3, a2);
      v4 = (2 << v3) - 1;
      if ( !(2 << v3) )
      {
        if ( a2 == -1 )
          goto LABEL_14;
        v4 = -2;
      }
    }
    v5 = *(void **)a1;
    v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v5 )
      v8 = HeapReAlloc(ProcessHeap, v6, v5, v4);
    else
      v8 = HeapAlloc(ProcessHeap, v6, v4);
    if ( v8 )
    {
      *(_DWORD *)(a1 + 12) = v4;
      *(_QWORD *)a1 = v8;
      return;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
}
