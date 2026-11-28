/*
 * XREFs of sub_180344300 @ 0x180344300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHEmptyRecycleBinW @ 0x1802CC8B0 (SHEmptyRecycleBinW.c)
 */

__int64 __fastcall sub_180344300(HWND a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_180649F30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  SHEmptyRecycleBinW(a1, 0LL, 0);
  _InterlockedExchange(&dword_180706F90, 0);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B570, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
