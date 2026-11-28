/*
 * XREFs of sub_18049B928 @ 0x18049B928
 * Callers:
 *     sub_1800576B0 @ 0x1800576B0 (sub_1800576B0.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_180499F00 @ 0x180499F00 (sub_180499F00.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049B928(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int16 dwItem1; // [rsp+20h] [rbp-38h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-36h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-32h]
  int v10; // [rsp+28h] [rbp-30h]

  if ( !a1[18] )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (*(__int64 (__fastcall **)(_DWORD *, __int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, a2, a3);
}
