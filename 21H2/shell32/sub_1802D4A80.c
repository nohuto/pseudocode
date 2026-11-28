/*
 * XREFs of sub_1802D4A80 @ 0x1802D4A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D5CF0 @ 0x1802D5CF0 (sub_1802D5CF0.c)
 */

__int64 __fastcall sub_1802D4A80(char *a1, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A7F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)a1 + 4) + 32LL))(
         *((_QWORD *)a1 + 4),
         a1 + 24,
         a1 + 16) < 0 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
  }
  v4 = *(HWND *)a1;
  *((_DWORD *)a1 + 2) = 1;
  PostMessageW(v4, 0x464u, 0LL, 0LL);
  *((_DWORD *)a1 + 3) = 0;
  sub_1802D5CF0(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064B890, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
