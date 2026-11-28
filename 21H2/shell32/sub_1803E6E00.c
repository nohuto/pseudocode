/*
 * XREFs of sub_1803E6E00 @ 0x1803E6E00
 * Callers:
 *     sub_1803E6CC0 @ 0x1803E6CC0 (sub_1803E6CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E7B40 @ 0x1803E7B40 (sub_1803E7B40.c)
 */

__int64 __fastcall sub_1803E6E00(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, 0LL, v5);
  *(_DWORD *)(a1 + 124) = 0;
  sub_1803E7B40(a1 - 64);
  return v2;
}
