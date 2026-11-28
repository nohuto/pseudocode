/*
 * XREFs of sub_18047FED8 @ 0x18047FED8
 * Callers:
 *     sub_180481970 @ 0x180481970 (sub_180481970.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 * Callees:
 *     sub_18005A164 @ 0x18005A164 (sub_18005A164.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047FED8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  void *v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = sub_18005A164(a2, (__int64)a2, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a1 + 104LL))(a1, v5, 1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
