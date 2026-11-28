/*
 * XREFs of ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ @ 0x180242938
 * Callers:
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$1 @ 0x18024993C (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ @ 0x18024E970 (-_Tidy@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>(void **a1)
{
  std::deque<tagPRESENTFRAME>::_Tidy();
  operator delete(*a1);
  *a1 = 0LL;
}
