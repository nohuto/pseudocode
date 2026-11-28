/*
 * XREFs of sub_18046DB38 @ 0x18046DB38
 * Callers:
 *     sub_18046270C @ 0x18046270C (sub_18046270C.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     sub_1800C736C @ 0x1800C736C (sub_1800C736C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18046DB38(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = sub_1800C736C(a1, 0, &v3);
  if ( v1 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 96LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
