/*
 * XREFs of sub_18007F2A8 @ 0x18007F2A8
 * Callers:
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_18007F1B0 @ 0x18007F1B0 (sub_18007F1B0.c)
 * Callees:
 *     sub_180080B68 @ 0x180080B68 (sub_180080B68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_18007F2A8(_DWORD *a1, unsigned __int8 a2, char a3)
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
    v5 = *(_QWORD *)sub_180080B68(a1, &v8);
    v8 = v5;
  }
  v10 = 3;
  v9 = 1;
  return sub_180121908(
           v4 + 8,
           11985136,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
