/*
 * XREFs of _lambda_80ec8c40286ee82205e16a8d0ef0c51c_::_lambda_80ec8c40286ee82205e16a8d0ef0c51c_ @ 0x1800CAD08
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008B34C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_80ec8c40286ee82205e16a8d0ef0c51c_::_lambda_80ec8c40286ee82205e16a8d0ef0c51c_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  result = a1;
  a1[1] = a3;
  return result;
}
