/*
 * XREFs of sub_1800F90F4 @ 0x1800F90F4
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_1800FA6D0 @ 0x1800FA6D0 (sub_1800FA6D0.c)
 *     sub_18046017C @ 0x18046017C (sub_18046017C.c)
 * Callees:
 *     sub_1800F9180 @ 0x1800F9180 (sub_1800F9180.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F90F4(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = SHCORE_109(a1, a2, L"XML", &v6);
  if ( v4 >= 0 )
  {
    v4 = sub_1800F9180(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
