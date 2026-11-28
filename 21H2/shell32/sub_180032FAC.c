/*
 * XREFs of sub_180032FAC @ 0x180032FAC
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 * Callees:
 *     sub_180033018 @ 0x180033018 (sub_180033018.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180032FAC(__int64 a1, __int64 a2)
{
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !(unsigned __int8)sub_180033018() )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 0x2000000LL, v5) == 0;
  return v3;
}
