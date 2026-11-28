/*
 * XREFs of sub_180587A50 @ 0x180587A50
 * Callers:
 *     sub_180587810 @ 0x180587810 (sub_180587810.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180587A50(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  v1 = (__int64 *)(a1 + 184);
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 184) )
  {
    v5 = 0LL;
    sub_180059270(&hstringHeader, L"Windows.Internal.Storage.ObservableObjectFactory", 0x31u, 0x30u);
    v3 = v5;
    sub_18001757C(v1);
    return RoGetActivationFactory(v3, &xmmword_18062AEC0, v1);
  }
  return result;
}
