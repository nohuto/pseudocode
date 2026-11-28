/*
 * XREFs of sub_18021E9F4 @ 0x18021E9F4
 * Callers:
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800CEE10 @ 0x1800CEE10 (sub_1800CEE10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021E9F4(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 1216);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 80LL))(v1, &v4) >= 0 )
    v2 = v4;
  if ( v2 < 0x1E )
    return 30;
  return v2;
}
