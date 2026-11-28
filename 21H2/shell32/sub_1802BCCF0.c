/*
 * XREFs of sub_1802BCCF0 @ 0x1802BCCF0
 * Callers:
 *     sub_1802BB550 @ 0x1802BB550 (sub_1802BB550.c)
 *     sub_1802BB7C0 @ 0x1802BB7C0 (sub_1802BB7C0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BCCF0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064AB50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a5 + 344LL))(
          a5,
          a6,
          a1,
          a2,
          a7,
          0);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &stru_18064B410, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return v10;
}
