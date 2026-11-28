/*
 * XREFs of sub_18007F7EC @ 0x18007F7EC
 * Callers:
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 * Callees:
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007F7EC(int *a1)
{
  __int64 result; // rax
  _DWORD *v3; // rcx
  int v4; // eax
  int v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  result = sub_18007F878(a1, sub_180110E80);
  v3 = *(_DWORD **)(result + 8);
  if ( *v3 > 5u )
  {
    v4 = *a1;
    v9 = 0;
    v5 = v4;
    v8 = 4;
    v7 = &v5;
    return sub_180082D9C((int)v3, (int)&dword_18063F676, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
