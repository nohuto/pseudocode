/*
 * XREFs of ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IAEXXZ @ 0x102767BF
 * Callers:
 *     ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QAE@XZ @ 0x1026BFB1 (--1-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QAE@XZ.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall std::deque<tagPRESENTFRAME>::_Tidy(int this)
{
  int v2; // eax
  int v3; // edi
  int v4; // eax

  v2 = *(_DWORD *)(this + 16);
  while ( v2 )
  {
    *(_DWORD *)(this + 16) = --v2;
    if ( !v2 )
      *(_DWORD *)(this + 12) = 0;
  }
  v3 = *(_DWORD *)(this + 8);
  while ( v3 )
  {
    v4 = *(_DWORD *)(this + 4);
    --v3;
    if ( *(_DWORD *)(v4 + 4 * v3) )
      operator delete(*(void **)(v4 + 4 * v3));
  }
  if ( *(_DWORD *)(this + 4) )
    operator delete(*(void **)(this + 4));
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 4) = 0;
}
