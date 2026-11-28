/*
 * XREFs of sub_180452D24 @ 0x180452D24
 * Callers:
 *     sub_18044ECB0 @ 0x18044ECB0 (sub_18044ECB0.c)
 *     sub_1804539A8 @ 0x1804539A8 (sub_1804539A8.c)
 *     sub_180454874 @ 0x180454874 (sub_180454874.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180452D24(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 1048);
  result = 0LL;
  v4 = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v2 + 256LL))(v2, a2, &v4);
    return v4;
  }
  return result;
}
