/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_afa42f7026ede2a5bccbcfec8938da39___::Run @ 0x1013FC70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6438ef761de59b32f5540b80c39ed657_::operator() @ 0x1013EE37 (_lambda_6438ef761de59b32f5540b80c39ed657_--operator().c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_afa42f7026ede2a5bccbcfec8938da39___::Run(
        _DWORD **a1)
{
  int result; // eax
  _DWORD *v2[2]; // [esp+8h] [ebp-8h] BYREF

  v2[0] = a1[4];
  v2[1] = a1[5];
  result = lambda_6438ef761de59b32f5540b80c39ed657_::operator()(v2);
  *a1[3] = result;
  return result;
}
