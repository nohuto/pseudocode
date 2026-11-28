/*
 * XREFs of sub_18034A53C @ 0x18034A53C
 * Callers:
 *     sub_18034A450 @ 0x18034A450 (sub_18034A450.c)
 *     sub_18034A5AC @ 0x18034A5AC (sub_18034A5AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18034A53C(__int64 a1, _FILETIME *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-68h] BYREF
  _FILETIME v4; // [rsp+38h] [rbp-50h]

  if ( (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 96LL))(a1, v3, 1LL) )
    GetSystemTimeAsFileTime(a2);
  else
    *a2 = v4;
}
