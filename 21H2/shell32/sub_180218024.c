/*
 * XREFs of sub_180218024 @ 0x180218024
 * Callers:
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_1802712BC @ 0x1802712BC (sub_1802712BC.c)
 */

__int64 __fastcall sub_180218024(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-18h]

  v4 = 0;
  if ( (unsigned int)sub_180223D68(a1, &stru_18061D4A0) )
  {
    v4 = sub_1802712BC((unsigned int)&stru_18061D4A0, 23349, 23350, 1, *(_QWORD *)(a1 + 720));
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
      (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
    }
  }
  return (unsigned int)v4;
}
