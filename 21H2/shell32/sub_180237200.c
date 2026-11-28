/*
 * XREFs of sub_180237200 @ 0x180237200
 * Callers:
 *     sub_180237D18 @ 0x180237D18 (sub_180237D18.c)
 *     sub_1802F00A4 @ 0x1802F00A4 (sub_1802F00A4.c)
 *     sub_1804A0434 @ 0x1804A0434 (sub_1804A0434.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180233F1C @ 0x180233F1C (sub_180233F1C.c)
 */

__int64 __fastcall sub_180237200(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = sub_180233F1C(a1, a2, a3, a4, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, a2, a3, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
