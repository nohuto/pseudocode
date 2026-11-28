/*
 * XREFs of ??0CTaskConditionCombiner@@QEAA@XZ @ 0x1802F2F2C
 * Callers:
 *     CTaskConditionCombiner_CreateInstance @ 0x18030A9A0 (CTaskConditionCombiner_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = g_pfn_DPA_Create(3);
  return this;
}
