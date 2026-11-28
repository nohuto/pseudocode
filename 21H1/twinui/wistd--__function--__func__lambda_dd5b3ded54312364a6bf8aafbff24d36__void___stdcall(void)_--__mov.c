/*
 * XREFs of wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::__move @ 0x100ED1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::__move(
        int *this,
        _DWORD *a2)
{
  int result; // eax
  int *v3; // ecx

  *a2 = &off_10001C10;
  result = this[1];
  v3 = this + 2;
  a2[1] = result;
  a2[2] = 0;
  if ( a2 + 2 != v3 )
  {
    result = *v3;
    a2[2] = *v3;
    *v3 = 0;
  }
  return result;
}
