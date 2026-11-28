/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_edfe8bc3e69801aba6f4b59067e54413___::CTaskWrapper__lambda_edfe8bc3e69801aba6f4b59067e54413_____lambda_edfe8bc3e69801aba6f4b59067e54413___ @ 0x1800C674C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_edfe8bc3e69801aba6f4b59067e54413___ @ 0x1800C67B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_edfe8bc3e69801aba6f4b59067e54413___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_edfe8bc3e69801aba6f4b59067e54413___::CTaskWrapper__lambda_edfe8bc3e69801aba6f4b59067e54413_____lambda_edfe8bc3e69801aba6f4b59067e54413___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  v4 = (_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_QWORD *)(a1 + 32) != v4 )
  {
    *(_QWORD *)(a1 + 32) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)a1 = &off_180461670;
  return a1;
}
