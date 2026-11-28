/*
 * XREFs of sub_18043B590 @ 0x18043B590
 * Callers:
 *     sub_1804309F0 @ 0x1804309F0 (sub_1804309F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043B590(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 376);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 152LL))(v1, &v3);
    return v3;
  }
  return result;
}
