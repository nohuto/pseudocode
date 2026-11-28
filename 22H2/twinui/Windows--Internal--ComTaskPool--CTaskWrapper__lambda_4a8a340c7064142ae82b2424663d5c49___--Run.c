/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a8a340c7064142ae82b2424663d5c49___::Run @ 0x1800C6D30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_980dbe9b4ed2e833bfc90bd75dcc825c_::operator() @ 0x1800C6B78 (_lambda_980dbe9b4ed2e833bfc90bd75dcc825c_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a8a340c7064142ae82b2424663d5c49___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_980dbe9b4ed2e833bfc90bd75dcc825c_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
