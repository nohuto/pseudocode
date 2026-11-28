/*
 * XREFs of sub_180051374 @ 0x180051374
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180066010 @ 0x180066010 (sub_180066010.c)
 * Callees:
 *     sub_1800514F0 @ 0x1800514F0 (sub_1800514F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_180051374(_DWORD *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v3 = (int)a1;
  v4 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v2 = *(_QWORD *)sub_1800514F0(a1, &v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_180121908(
           v3 + 8,
           15815625,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
