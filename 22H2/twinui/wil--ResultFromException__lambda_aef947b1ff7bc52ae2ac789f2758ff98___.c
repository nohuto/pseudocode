/*
 * XREFs of wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x18012CA14
 * Callers:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18012E88C (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 * Callees:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18012F0CC (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  wil *v3; // rcx
  __int64 result; // rax

  v2 = *a1 + 38;
  AcquireSRWLockExclusive(v2);
  try
  {
    std::vector<PendingQueuedEvent>::push_back(&(*a1)[33], a1[1]);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
