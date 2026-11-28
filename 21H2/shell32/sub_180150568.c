/*
 * XREFs of sub_180150568 @ 0x180150568
 * Callers:
 *     sub_180150394 @ 0x180150394 (sub_180150394.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180140EA4 @ 0x180140EA4 (sub_180140EA4.c)
 *     sub_1802043A8 @ 0x1802043A8 (sub_1802043A8.c)
 */

int *__fastcall sub_180150568(__int64 a1, int *a2, __int64 a3)
{
  int v4; // eax
  int v5; // esi
  unsigned int v6; // ebx
  bool v7; // al
  int v8; // ecx
  unsigned int v9; // ecx
  int v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+34h] [rbp-14h] BYREF

  v11 = 0;
  v4 = sub_1802043A8(46401678, 3, (unsigned int)&v12, (unsigned int)&v11, a3);
  *(_QWORD *)a2 = 0LL;
  v5 = v4 & 0x100;
  v6 = v4 & 0xFFFFFE7F;
  *a2 = (v11 != 0 ? 0x400 : 0) | (16 * (v4 & 0x80));
  v7 = sub_180140EA4();
  v8 = *a2;
  if ( v7 )
  {
    if ( v6 )
    {
      v9 = (v8 ^ (v6 << 12)) & 0x3F000 ^ v8;
      if ( v5 )
      {
        a2[1] = v12;
        goto LABEL_4;
      }
    }
    else
    {
      v9 = v8 & 0xFFFC0FFF | 0x1000;
    }
  }
  else
  {
    v9 = v8 & 0xFFFC0FFF;
  }
  a2[1] = 2000;
LABEL_4:
  *a2 = v9;
  return a2;
}
