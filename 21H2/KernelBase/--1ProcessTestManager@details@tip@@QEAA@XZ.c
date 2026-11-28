/*
 * XREFs of ??1ProcessTestManager@details@tip@@QEAA@XZ @ 0x1800A5868
 * Callers:
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098B44 (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@PEAUTestRecoveryContext@23@@details@wi.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C990 (GetProcessHeap.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A1320 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A57DC (--1-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcessTestData@details@tip@@@s.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800AE05C (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 */

void __fastcall tip::details::ProcessTestManager::~ProcessTestManager(PVOID *this)
{
  PVOID v2; // rsi
  unsigned __int64 v3; // rdi
  HANDLE ProcessHeap; // rax
  void *v5; // rdx

  tip::details::ProcessTestManager::TestFailRemaining(this, 16405LL);
  v2 = this[3];
  if ( v2 )
  {
    v3 = 0LL;
    if ( this[5] )
    {
      do
        std::unique_ptr<tip::details::ProcessTestData>::~unique_ptr<tip::details::ProcessTestData>((tip::details::ProcessTestData **)this[3] + v3++);
      while ( v3 < (unsigned __int64)this[5] );
      v2 = this[3];
    }
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v2);
    this[3] = 0LL;
  }
  this[4] = 0LL;
  this[5] = 0LL;
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>(
    (__int64)(this + 1),
    (__int64)(this + 1),
    *((__int64 **)this[1] + 1));
  tip::details_abi::RtlFreeFastFailOnErr(this[1], v5);
}
