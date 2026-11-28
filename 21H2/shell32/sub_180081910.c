/*
 * XREFs of sub_180081910 @ 0x180081910
 * Callers:
 *     sub_180081810 @ 0x180081810 (sub_180081810.c)
 * Callees:
 *     sub_1800819F8 @ 0x1800819F8 (sub_1800819F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180081910(__int64 a1, __int64 a2)
{
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (unsigned __int8)sub_1800819F8(a2, &stru_180625B50) )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 0x100000LL, v5) != 0;
  return v3;
}
