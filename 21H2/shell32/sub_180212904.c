/*
 * XREFs of sub_180212904 @ 0x180212904
 * Callers:
 *     sub_18020AA60 @ 0x18020AA60 (sub_18020AA60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FFDDC @ 0x1801FFDDC (sub_1801FFDDC.c)
 *     sub_18020B044 @ 0x18020B044 (sub_18020B044.c)
 */

char __fastcall sub_180212904(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v6)(_QWORD, char *); // rax
  _BYTE v8[144]; // [rsp+20h] [rbp-248h] BYREF
  char v9[400]; // [rsp+B0h] [rbp-1B8h] BYREF

  memset(v8, 0, sizeof(v8));
  LOBYTE(v6) = sub_18020B044(a1, (int)v8, a3);
  if ( (_BYTE)v6 )
  {
    sub_1801FFDDC(v9, (__int64)v8, a3);
    v6 = (__int64 (__fastcall *)(_QWORD, char *))qword_180705D88;
    if ( qword_180705D88 || (v6 = (__int64 (__fastcall *)(_QWORD, char *))qword_180705E10) != 0LL )
      LOBYTE(v6) = v6(a2, v9);
  }
  return (char)v6;
}
