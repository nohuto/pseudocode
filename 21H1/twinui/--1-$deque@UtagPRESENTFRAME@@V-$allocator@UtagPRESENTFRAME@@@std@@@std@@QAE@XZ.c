/*
 * XREFs of ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QAE@XZ @ 0x1026BFB1
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IAEXXZ @ 0x102767BF (-_Tidy@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IAEXXZ.c)
 */

void __thiscall std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>(void **this)
{
  std::deque<tagPRESENTFRAME>::_Tidy();
  operator delete(*this);
  *this = 0;
}
