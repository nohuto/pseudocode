/*
 * XREFs of ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z @ 0x102C3BB4
 * Callers:
 *     _lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator() @ 0x102C344A (_lambda_826ae81a1dc1f8329ce89a785c21cdf2_--operator().c)
 *     _lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator() @ 0x102C546D (_lambda_20725e0714ab1f894806bdfa5c0c7b91_--operator().c)
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     ?IsCanceled@CResultBase@Internal@Windows@@QBE_NXZ @ 0x102C3B54 (-IsCanceled@CResultBase@Internal@Windows@@QBE_NXZ.c)
 */

int __thiscall Windows::Internal::CResultBase::MapErrorIfCanceled(Windows::Internal::CResultBase *this, int a2)
{
  int v2; // esi

  v2 = a2;
  if ( a2 >= 0 && Windows::Internal::CResultBase::IsCanceled(this) )
    return -2147023673;
  return v2;
}
