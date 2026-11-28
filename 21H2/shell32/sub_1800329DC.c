/*
 * XREFs of sub_1800329DC @ 0x1800329DC
 * Callers:
 *     sub_1800329AC @ 0x1800329AC (sub_1800329AC.c)
 *     sub_1803C7450 @ 0x1803C7450 (sub_1803C7450.c)
 * Callees:
 *     sub_180032A90 @ 0x180032A90 (sub_180032A90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_1800329DC(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)sub_180032A90(a1, &v8);
    v8 = v5;
  }
  v10 = 0;
  v9 = 2;
  return sub_180121908(
           v4 + 8,
           17512854,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
