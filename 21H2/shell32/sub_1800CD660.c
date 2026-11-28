/*
 * XREFs of sub_1800CD660 @ 0x1800CD660
 * Callers:
 *     sub_1800CD6F4 @ 0x1800CD6F4 (sub_1800CD6F4.c)
 * Callees:
 *     sub_1800CD4CC @ 0x1800CD4CC (sub_1800CD4CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_1800CD660(volatile signed __int32 *a1)
{
  volatile unsigned __int32 v1; // r8d
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  char v6; // [rsp+4Ch] [rbp-1Ch]

  v1 = *a1;
  v2 = (int)a1;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)sub_1800CD4CC(a1, (signed __int32 *)&v4);
    v1 = v4;
  }
  v6 = 3;
  v5 = 0;
  return sub_180121908(v2 + 8, 21157932, (v1 >> 10) & 1, (v1 >> 11) & 1, (__int64)&v5, 1, 0, 1LL);
}
