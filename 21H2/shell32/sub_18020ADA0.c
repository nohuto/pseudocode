/*
 * XREFs of sub_18020ADA0 @ 0x18020ADA0
 * Callers:
 *     sub_1803C7480 @ 0x1803C7480 (sub_1803C7480.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_18020ADA0(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v1 = sub_180089268(a1, sub_18006A9A0);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    LOBYTE(v1) = sub_180088F14((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v1 )
    {
      v9 = 0;
      v7 = &v5;
      v5 = 0x1000000LL;
      v8 = 8;
      LOBYTE(v1) = sub_180082D9C(v3, (unsigned __int8 *)dword_18063B1BE, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
  return (char)v1;
}
