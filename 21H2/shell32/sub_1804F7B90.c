/*
 * XREFs of sub_1804F7B90 @ 0x1804F7B90
 * Callers:
 *     sub_1804F6748 @ 0x1804F6748 (sub_1804F6748.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1804F7B90(__int64 a1, __int64 a2)
{
  signed int *v2; // rax
  unsigned int v3; // ebx
  signed int v6; // edi
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // ecx

  v2 = *(signed int **)(a1 + 16);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  while ( --v6 >= 0 )
  {
    v7 = (unsigned __int16 *)(sub_180049680(*(int **)(a1 + 16), v6) + 520);
    v8 = a2 - (_QWORD)v7;
    do
    {
      v9 = *(unsigned __int16 *)((char *)v7 + v8);
      v10 = *v7 - v9;
      if ( v10 )
        break;
      ++v7;
    }
    while ( v9 );
    v11 = v6;
    if ( v10 )
      v11 = v3;
    v3 = v11;
  }
  return v3;
}
