/*
 * XREFs of sub_1805073F4 @ 0x1805073F4
 * Callers:
 *     sub_180506F10 @ 0x180506F10 (sub_180506F10.c)
 *     sub_1805077D0 @ 0x1805077D0 (sub_1805077D0.c)
 *     sub_180507E50 @ 0x180507E50 (sub_180507E50.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 */

__int64 __fastcall sub_1805073F4(_QWORD *a1, char a2)
{
  int SystemMetrics; // edi
  int v5; // ebx
  int cy; // eax
  HWND v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  signed int v10; // ebx
  int v12[2]; // [rsp+40h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v12[0] = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (HWND)a1[1];
  v12[1] = cy;
  if ( SetWindowPos(v7, 0LL, SystemMetrics, v5, v12[0], cy, 0x214u) || (v10 = sub_1800B4744(), v10 >= 0) )
  {
    LOBYTE(v8) = a2;
    v10 = (*(__int64 (__fastcall **)(_QWORD *, int *, __int64))(*a1 + 32LL))(a1, v12, v8);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v9, &stru_18064A7A0, (unsigned int)v10);
  return (unsigned int)v10;
}
