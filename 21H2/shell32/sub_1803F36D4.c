/*
 * XREFs of sub_1803F36D4 @ 0x1803F36D4
 * Callers:
 *     sub_1803F2370 @ 0x1803F2370 (sub_1803F2370.c)
 * Callees:
 *     sub_180102E70 @ 0x180102E70 (sub_180102E70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F36D4(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( (a3 & 0x20000000) != 0 && (int)sub_180102E70(a1, a2, (__int64)&stru_18061F7A8, &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 72LL))(v5, v6) >= 0 && (v6[0] & 1) != 0 )
      v3 = 0x20000000;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
