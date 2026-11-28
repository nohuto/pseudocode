/*
 * XREFs of sub_1800C9960 @ 0x1800C9960
 * Callers:
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 * Callees:
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

char __fastcall sub_1800C9960(__int64 a1, __int64 *a2, unsigned __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // r14
  __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r9
  char result; // al
  __int16 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *(_BYTE *)(a1 + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v8 = &v13;
    v9 = 2LL;
    v13 = *(_WORD *)(a1 + 4);
    v10 = 2LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 2) != 2 )
      goto LABEL_5;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4LL;
    v8 = (__int16 *)(a1 + 4);
    v9 = 4LL;
  }
  sub_1801489EC(v4, v10, v8, v9);
  v4 = v7;
LABEL_5:
  if ( !*(_WORD *)a1 )
  {
    if ( v4 + 2 > a3 )
      return 0;
    sub_1801489EC(v4, a3 - v4, a1 + 8, 2LL);
    v4 += 2LL;
  }
  v11 = *(unsigned __int16 *)(a1 + 8);
  if ( v11 + v4 <= a3 )
  {
    sub_1801489EC(v4, a3 - v4, *(_QWORD *)(a1 + 24), v11);
    result = 1;
    *a2 = v4 + *(unsigned __int16 *)(a1 + 8);
    return result;
  }
  return 0;
}
