/*
 * XREFs of sub_180218B54 @ 0x180218B54
 * Callers:
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021A888 @ 0x18021A888 (sub_18021A888.c)
 *     sub_1802710E4 @ 0x1802710E4 (sub_1802710E4.c)
 */

__int64 __fastcall sub_180218B54(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  KNOWNFOLDERID v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v7 = stru_180617480;
  if ( !(unsigned int)sub_18021A888(a1, &v7) )
  {
    v4 = sub_1802710E4(*(_QWORD *)(a1 + 728), v5, &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, *(_QWORD *)&v7.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7.Data1 + 16LL))(*(_QWORD *)&v7.Data1);
    }
  }
  return (unsigned int)v4;
}
