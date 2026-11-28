/*
 * XREFs of sub_18020E070 @ 0x18020E070
 * Callers:
 *     sub_18001EA70 @ 0x18001EA70 (sub_18001EA70.c)
 *     sub_1802204AC @ 0x1802204AC (sub_1802204AC.c)
 *     sub_180252F40 @ 0x180252F40 (sub_180252F40.c)
 *     sub_180282398 @ 0x180282398 (sub_180282398.c)
 *     sub_180286EC0 @ 0x180286EC0 (sub_180286EC0.c)
 *     sub_1802A6B40 @ 0x1802A6B40 (sub_1802A6B40.c)
 *     sub_18031E628 @ 0x18031E628 (sub_18031E628.c)
 *     sub_18033F6E0 @ 0x18033F6E0 (sub_18033F6E0.c)
 *     sub_18033FC20 @ 0x18033FC20 (sub_18033FC20.c)
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 *     sub_180455B70 @ 0x180455B70 (sub_180455B70.c)
 *     sub_180497020 @ 0x180497020 (sub_180497020.c)
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 *     sub_180535B20 @ 0x180535B20 (sub_180535B20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E070(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = (**a1)(a1, &stru_180618C18, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
