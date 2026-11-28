/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x102C5EF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator() @ 0x102C546D (_lambda_20725e0714ab1f894806bdfa5c0c7b91_--operator().c)
 */

int __thiscall Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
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
    return lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator()((char *)(this + 4), a4);
  return result;
}
