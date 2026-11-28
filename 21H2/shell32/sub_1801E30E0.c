/*
 * XREFs of sub_1801E30E0 @ 0x1801E30E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1801E3690 @ 0x1801E3690 (sub_1801E3690.c)
 */

__int64 __fastcall sub_1801E30E0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  PROPVARIANT *v5; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = sub_1801E3690(a1, a2, &v7);
  if ( !v4 )
  {
    v4 = -2147467259;
    v5 = (PROPVARIANT *)sub_180040E20(*(_QWORD *)(a1 + 56), v7);
    if ( v5 )
    {
      PropVariantClear(v5);
      if ( (unsigned int)sub_18004C7D0(*(int **)(a1 + 56), v7) )
      {
        *(_BYTE *)(a1 + 64) = 1;
        v4 = 0;
      }
    }
  }
  if ( v4 != 1 )
    return v4;
  return v3;
}
