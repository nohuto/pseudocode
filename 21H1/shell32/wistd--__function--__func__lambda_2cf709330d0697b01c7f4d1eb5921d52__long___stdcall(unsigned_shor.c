/*
 * XREFs of wistd::__function::__func__lambda_2cf709330d0697b01c7f4d1eb5921d52__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69996C30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2cf709330d0697b01c7f4d1eb5921d52_::operator() @ 0x69996B62 (_lambda_2cf709330d0697b01c7f4d1eb5921d52_--operator().c)
 */

void *__thiscall wistd::__function::__func__lambda_2cf709330d0697b01c7f4d1eb5921d52__long___stdcall_unsigned_short___unsigned_int_unsigned_int____::operator()(
        void *this,
        char **a2,
        _DWORD *a3,
        _DWORD *a4)
{
  size_t v5; // [esp-8h] [ebp-Ch]

  HIDWORD(v5) = *a4;
  LODWORD(v5) = *a3;
  return lambda_2cf709330d0697b01c7f4d1eb5921d52_::operator()((int)this + 4, *a2, v5);
}
