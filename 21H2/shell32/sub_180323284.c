/*
 * XREFs of sub_180323284 @ 0x180323284
 * Callers:
 *     sub_180327EC0 @ 0x180327EC0 (sub_180327EC0.c)
 *     sub_18032CCE0 @ 0x18032CCE0 (sub_18032CCE0.c)
 *     sub_18032D58C @ 0x18032D58C (sub_18032D58C.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_18032E4F8 @ 0x18032E4F8 (sub_18032E4F8.c)
 *     sub_180330720 @ 0x180330720 (sub_180330720.c)
 *     sub_180330B5C @ 0x180330B5C (sub_180330B5C.c)
 *     sub_180333E58 @ 0x180333E58 (sub_180333E58.c)
 *     sub_180334684 @ 0x180334684 (sub_180334684.c)
 *     sub_18033476C @ 0x18033476C (sub_18033476C.c)
 *     sub_180335430 @ 0x180335430 (sub_180335430.c)
 *     sub_18033B0E8 @ 0x18033B0E8 (sub_18033B0E8.c)
 * Callees:
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 */

__int64 __fastcall sub_180323284(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // r15
  __int64 *v9; // rcx

  v2 = a1[1];
  v5 = 0LL;
  v6 = sub_1801E5574((__int64)a2, v2);
  while ( v6 >= 0 )
  {
    if ( v5 >= v2 )
      break;
    v6 = 0;
    v7 = a2[1];
    v8 = (__int64 *)(*a1 + 8 * v5);
    if ( v7 == a2[3] )
    {
      v6 = sub_1801E5574((__int64)a2, v7 + 1);
      if ( v6 < 0 )
        continue;
    }
    v9 = (__int64 *)(*a2 + 8 * a2[1]++);
    if ( v9 )
      sub_1802AF584(v9, v8);
    ++v5;
  }
  return (unsigned int)v6;
}
