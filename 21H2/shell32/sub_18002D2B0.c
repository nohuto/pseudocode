/*
 * XREFs of sub_18002D2B0 @ 0x18002D2B0
 * Callers:
 *     sub_18002C5E8 @ 0x18002C5E8 (sub_18002C5E8.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_18008B16C @ 0x18008B16C (sub_18008B16C.c)
 *     sub_18033E5D4 @ 0x18033E5D4 (sub_18033E5D4.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_180495560 @ 0x180495560 (sub_180495560.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 *     sub_18049C4F0 @ 0x18049C4F0 (sub_18049C4F0.c)
 * Callees:
 *     sub_1800CD7AC @ 0x1800CD7AC (sub_1800CD7AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_18002D2B0(_DWORD *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_1800CD7AC(a1, &v6);
    v6 = v2;
  }
  v7 = 0;
  v8 = 3;
  return sub_180121908(
           v3 + 8,
           20421490,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
