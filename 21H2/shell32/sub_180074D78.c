/*
 * XREFs of sub_180074D78 @ 0x180074D78
 * Callers:
 *     sub_180074CFC @ 0x180074CFC (sub_180074CFC.c)
 *     sub_180219D44 @ 0x180219D44 (sub_180219D44.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 * Callees:
 *     sub_180074E20 @ 0x180074E20 (sub_180074E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121908 @ 0x180121908 (sub_180121908.c)
 */

__int64 __fastcall sub_180074D78(_DWORD *a1, unsigned __int8 a2)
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
    v2 = *(_QWORD *)sub_180074E20(a1, &v6);
    v6 = v2;
  }
  v7 = 9;
  v8 = 3;
  return sub_180121908(
           v3 + 8,
           394658,
           ((unsigned int)v2 >> 10) & 1,
           ((unsigned int)v2 >> 11) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
