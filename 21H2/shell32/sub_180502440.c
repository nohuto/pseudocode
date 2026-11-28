/*
 * XREFs of sub_180502440 @ 0x180502440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180502440()
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateInstance(&stru_180625B40, 0LL, 4u, &stru_180623D88, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 192LL))(ppv);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
