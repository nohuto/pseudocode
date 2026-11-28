/*
 * XREFs of sub_180039D4C @ 0x180039D4C
 * Callers:
 *     sub_180039C2C @ 0x180039C2C (sub_180039C2C.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_180039D4C(__int64 a1, __int64 a2, char *a3, int a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rax

  *(_DWORD *)(a1 + 36) = a4;
  *(_QWORD *)(a1 + 48) = a2;
  v6 = -2147024882;
  *(_DWORD *)(a1 + 72) = a4 != 0 ? 20 : 10;
  v7 = sub_180049F60(a4 != 0 ? 21 : 11, a2);
  *(_QWORD *)(a1 + 56) = v7;
  if ( v7 )
    return (unsigned int)sub_1800358A8(a3, (_QWORD *)(a1 + 8));
  return v6;
}
