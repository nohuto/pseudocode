/*
 * XREFs of sub_180054ED0 @ 0x180054ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180054ED0(__int64 a1, int *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 840) + 640LL))(*(_QWORD *)(a1 + 840), &v4);
  *a2 = (v4 >> 22) & 1;
  return 0LL;
}
