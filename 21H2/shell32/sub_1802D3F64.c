/*
 * XREFs of sub_1802D3F64 @ 0x1802D3F64
 * Callers:
 *     sub_1802D5430 @ 0x1802D5430 (sub_1802D5430.c)
 *     sub_1802D6E44 @ 0x1802D6E44 (sub_1802D6E44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_GetDiskCleanupPath_0 @ 0x18025D3EC (SHELL32_GetDiskCleanupPath_0.c)
 */

bool __fastcall sub_1802D3F64(__int64 *a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 16;
  if ( (*(int (__fastcall **)(__int64 *, int *))(v1 + 48))(a1, &v4) >= 0 && (v4 & 0x10) != 0 )
    return (unsigned int)SHELL32_GetDiskCleanupPath_0(0LL, 0) != 0;
  return v2;
}
