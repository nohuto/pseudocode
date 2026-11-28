/*
 * XREFs of sub_18004D2DC @ 0x18004D2DC
 * Callers:
 *     sub_18004D180 @ 0x18004D180 (sub_18004D180.c)
 *     sub_18004D250 @ 0x18004D250 (sub_18004D250.c)
 *     sub_18044DD10 @ 0x18044DD10 (sub_18044DD10.c)
 *     sub_18044DE90 @ 0x18044DE90 (sub_18044DE90.c)
 *     sub_180450650 @ 0x180450650 (sub_180450650.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004D2DC(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = -1;
  if ( *a2 )
  {
    v6 = 0LL;
    if ( (int)sub_1800C2C04(a1, *((unsigned int *)a2 + 2), &v6) >= 0
      && ((unsigned int)sub_18004F2D0(*a2, v6)
       || (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 48LL))(v6, *a2, &v7) >= 0 && !v7) )
    {
      v4 = *((_DWORD *)a2 + 2);
    }
    if ( *((_DWORD *)a2 + 2) == -1 )
      v4 = sub_18004D488(a1, *a2);
    sub_1800056F0(&v6);
  }
  return v4;
}
