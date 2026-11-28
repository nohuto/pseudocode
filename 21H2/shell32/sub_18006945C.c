/*
 * XREFs of sub_18006945C @ 0x18006945C
 * Callers:
 *     SHELL32_201 @ 0x18007B6E0 (SHELL32_201.c)
 * Callees:
 *     sub_1800694C8 @ 0x1800694C8 (sub_1800694C8.c)
 *     sub_1800694E8 @ 0x1800694E8 (sub_1800694E8.c)
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18006945C()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // r8
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  sub_1800694E8(&stru_180703870, v3);
  byte_180702880 = 1;
  if ( qword_180703A08 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_180703A08 + 8) + 48LL))(qword_180703A08 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180703A08 + 16LL))(qword_180703A08);
    qword_180703A08 = 0LL;
  }
  result = sub_1800694C8(v3);
  if ( (qword_180705B40 & 1) != 0 )
    return sub_180088048(v1, &unk_180649D50, v2, 1LL, v3);
  return result;
}
