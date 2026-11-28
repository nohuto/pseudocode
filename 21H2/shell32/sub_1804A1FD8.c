/*
 * XREFs of sub_1804A1FD8 @ 0x1804A1FD8
 * Callers:
 *     sub_180361790 @ 0x180361790 (sub_180361790.c)
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023273C @ 0x18023273C (sub_18023273C.c)
 */

__int64 __fastcall sub_1804A1FD8(__int64 a1)
{
  __int64 result; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (__int64)sub_18023273C(0x711Eu);
  *(_QWORD *)(a1 + 48) = result;
  if ( result )
  {
    LoadStringW(hInstance, 0x7120u, Buffer, 260);
    (*(void (__fastcall **)(_QWORD, __int64, WCHAR *))(**(_QWORD **)(a1 + 48) + 80LL))(
      *(_QWORD *)(a1 + 48),
      1LL,
      Buffer);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(a1 + 1368),
      0LL,
      2LL,
      0LL);
    return 1LL;
  }
  return result;
}
