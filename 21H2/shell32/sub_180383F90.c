/*
 * XREFs of sub_180383F90 @ 0x180383F90
 * Callers:
 *     sub_180385E28 @ 0x180385E28 (sub_180385E28.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180383F90(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-238h] BYREF

  *(_QWORD *)(a1 + 16) = a3;
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)a1 = 537395200;
  v6 = *a2;
  v7 = 0;
  v9 = a3;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *, __int64))(v6 + 72))(a2, 1LL, &v9, a1) >= 0
    && (int)SHELL32_757((__int64)a2, v9, 32769LL, v10, 0x104u) >= 0 )
  {
    return (unsigned int)sub_180048740((volatile __int64 *)(a1 + 8), v10);
  }
  return v7;
}
