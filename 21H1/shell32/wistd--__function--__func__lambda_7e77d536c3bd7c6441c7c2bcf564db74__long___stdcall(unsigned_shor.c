/*
 * XREFs of wistd::__function::__func__lambda_7e77d536c3bd7c6441c7c2bcf564db74__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69992B80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7e77d536c3bd7c6441c7c2bcf564db74_::operator() @ 0x69992B08 (_lambda_7e77d536c3bd7c6441c7c2bcf564db74_--operator().c)
 */

int __thiscall wistd::__function::__func__lambda_7e77d536c3bd7c6441c7c2bcf564db74__long___stdcall_unsigned_short___unsigned_int_unsigned_int____::operator()(
        HANDLE **this,
        _DWORD *a2,
        int *a3,
        _DWORD **a4)
{
  uintptr_t v5; // [esp-Ch] [ebp-10h]

  HIDWORD(v5) = *a3;
  LODWORD(v5) = *a2;
  return lambda_7e77d536c3bd7c6441c7c2bcf564db74_::operator()(this + 1, *a3, v5, *a4);
}
