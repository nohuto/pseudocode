/*
 * XREFs of sub_1802A1CB0 @ 0x1802A1CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18009A584 @ 0x18009A584 (sub_18009A584.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A1CB0(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  HWND v4; // rax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = (_DWORD *)sub_180089268(a1, sub_18006A9A0)[1];
  if ( *v2 > 5u )
  {
    v3 = *(_DWORD *)(a1 + 120);
    v10 = 0;
    v6 = v3;
    v9 = 4;
    v8 = &v6;
    sub_180082D9C((__int64)v2, (unsigned __int8 *)dword_18063E48A, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  v4 = (HWND)sub_18009A584(0);
  if ( v4 )
    PostMessageW(v4, 0x40Cu, *(unsigned int *)(a1 + 120), 0LL);
  return 0LL;
}
