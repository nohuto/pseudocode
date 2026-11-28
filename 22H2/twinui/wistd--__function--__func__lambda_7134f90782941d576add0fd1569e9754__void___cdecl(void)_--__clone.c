/*
 * XREFs of wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::__clone @ 0x1803C9F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl_void__::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_18044BCD0;
  a2[1] = *(_QWORD *)(a1 + 8);
  a2[2] = *(_QWORD *)(a1 + 16);
  return Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 2);
}
