/*
 * XREFs of sub_1802A0F30 @ 0x1802A0F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023B2A0 @ 0x18023B2A0 (sub_18023B2A0.c)
 */

__int64 __fastcall sub_1802A0F30(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  sub_18023B2A0((void **)(a1 + 160), 0LL);
  v3 = (_DWORD *)sub_180089268(v2, sub_18006A9A0)[1];
  if ( *v3 > 5u )
  {
    v4 = *(_DWORD *)(a1 + 136);
    v10 = 0;
    v6 = v4;
    v9 = 4;
    v8 = &v6;
    sub_180082D9C((__int64)v3, (unsigned __int8 *)dword_18063E422, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  return 0LL;
}
