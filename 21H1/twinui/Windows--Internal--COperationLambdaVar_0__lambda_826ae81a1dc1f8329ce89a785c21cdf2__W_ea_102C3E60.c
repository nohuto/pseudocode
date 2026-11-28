/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_826ae81a1dc1f8329ce89a785c21cdf2__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run @ 0x102C3E60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator() @ 0x102C344A (_lambda_826ae81a1dc1f8329ce89a785c21cdf2_--operator().c)
 */

int __thiscall Windows::Internal::COperationLambdaVar_0__lambda_826ae81a1dc1f8329ce89a785c21cdf2__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___::Run(
        int this,
        int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  int result; // eax

  result = a3;
  if ( a3 >= 0 )
    result = *(_DWORD *)(this + 12);
  if ( a2 == 1 && result >= 0 )
    return lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator()((char *)(this + 4), a4);
  return result;
}
