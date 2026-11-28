/*
 * XREFs of sub_1804F7490 @ 0x1804F7490
 * Callers:
 *     sub_1804F7D18 @ 0x1804F7D18 (sub_1804F7D18.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 */

__int64 __fastcall sub_1804F7490(__int64 a1, const RECT *a2, __int64 a3)
{
  int *v3; // rax
  unsigned int v7; // esi
  int v8; // ebx
  const RECT *v9; // rax
  const WCHAR *v10; // rax

  v3 = *(int **)(a1 + 24);
  v7 = -2147024809;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  while ( --v8 >= 0 )
  {
    v9 = (const RECT *)sub_180049680(*(int **)(a1 + 24), v8);
    if ( EqualRect(v9 + 16, a2) )
    {
      v10 = (const WCHAR *)sub_180049680(*(int **)(a1 + 24), v8);
      return (unsigned int)sub_1804F7220(a1, v10, a3);
    }
  }
  return v7;
}
