/*
 * XREFs of sub_18005FC70 @ 0x18005FC70
 * Callers:
 *     sub_18005FBDC @ 0x18005FBDC (sub_18005FBDC.c)
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 *     sub_1802201D8 @ 0x1802201D8 (sub_1802201D8.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005FC70(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 1420) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1304) + 288LL))(*(_QWORD *)(a1 + 1304));
  return result;
}
