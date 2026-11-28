/*
 * XREFs of sub_1802BC150 @ 0x1802BC150
 * Callers:
 *     sub_18030FAC0 @ 0x18030FAC0 (sub_18030FAC0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802BC150(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v8 >= 0 )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v7, &stru_18064AB50, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _DWORD))(*(_QWORD *)a3 + 336LL))(
           a3,
           a4,
           v13,
           0LL,
           a2,
           0);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v10, &stru_18064B410, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v8;
}
