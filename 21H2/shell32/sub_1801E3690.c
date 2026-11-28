/*
 * XREFs of sub_1801E3690 @ 0x1801E3690
 * Callers:
 *     sub_1801E30E0 @ 0x1801E30E0 (sub_1801E30E0.c)
 *     sub_1801E3CE0 @ 0x1801E3CE0 (sub_1801E3CE0.c)
 * Callees:
 *     sub_1800198F8 @ 0x1800198F8 (sub_1800198F8.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1801E3690(__int64 a1, const PROPVARIANT *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  int *v8; // rcx
  int v9; // eax
  const PROPVARIANT *v10; // rax

  v6 = sub_1800198F8(a1);
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      v8 = *(int **)(a1 + 56);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      if ( v7 >= v9 )
        break;
      v10 = (const PROPVARIANT *)sub_180040E20((__int64)v8, v7);
      if ( !PropVariantCompareEx(a2, v10, PVCU_DEFAULT, 4) )
      {
        v6 = 0;
        if ( a3 )
          *a3 = v7;
      }
      ++v7;
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
