/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x18035A090
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_137ceb9a9c433b83d95ccab040e1946f_::operator() @ 0x18035176C (_lambda_137ceb9a9c433b83d95ccab040e1946f_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 32);
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)lambda_137ceb9a9c433b83d95ccab040e1946f_::operator()((__int64 *)(a1 + 8), a4);
  return (unsigned int)a3;
}
