/*
 * XREFs of sub_180460AE0 @ 0x180460AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 */

__int64 __fastcall sub_180460AE0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-18h] BYREF

  v3 = a1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A5A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = (const WCHAR *)api_ms_win_shcore_path_l1_1_0_172(v9, v3);
  SHELL32_CMountPoint_DoAutorun_0(v4, 4);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_18064B110, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
