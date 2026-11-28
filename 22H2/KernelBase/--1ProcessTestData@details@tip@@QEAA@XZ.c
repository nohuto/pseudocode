/*
 * XREFs of ??1ProcessTestData@details@tip@@QEAA@XZ @ 0x1800A57D4
 * Callers:
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A1568 (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A577C (--1-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcessTestData@details@tip@@@s.c)
 * Callees:
 *     CoTaskMemFree @ 0x1800B32C0 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall tip::details::ProcessTestData::~ProcessTestData(tip::details::ProcessTestData *this)
{
  RTL_SRWLOCK *v2; // rcx
  void *v3; // rcx

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 10);
  if ( v2 )
    ReleaseSRWLockExclusive_0(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CoTaskMemFree(v3);
}
