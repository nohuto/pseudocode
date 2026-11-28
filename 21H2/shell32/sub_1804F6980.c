/*
 * XREFs of sub_1804F6980 @ 0x1804F6980
 * Callers:
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

bool __fastcall sub_1804F6980(__int64 a1)
{
  int *v1; // rax
  int v2; // ebx
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  BOOL v8; // ebx
  int v9; // ecx

  v1 = *(int **)(a1 + 16);
  v2 = -1;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  v5 = v4 - 1;
  if ( v4 - 1 >= 0 )
  {
    do
    {
      v6 = *(unsigned __int16 *)(sub_180049680(*(int **)(a1 + 16), v5) + 520);
      v7 = v5;
      if ( v6 )
        v7 = v2;
      --v5;
      v2 = v7;
    }
    while ( v5 >= 0 );
    v1 = *(int **)(a1 + 16);
  }
  v8 = v2 >= 0;
  if ( v1 )
    v9 = *v1;
  else
    v9 = 0;
  return v9 - v8 > 0;
}
