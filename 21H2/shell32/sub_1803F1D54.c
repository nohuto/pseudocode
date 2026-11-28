/*
 * XREFs of sub_1803F1D54 @ 0x1803F1D54
 * Callers:
 *     sub_1800DB754 @ 0x1800DB754 (sub_1800DB754.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18007C4AC @ 0x18007C4AC (sub_18007C4AC.c)
 */

int __fastcall sub_1803F1D54(__int64 a1)
{
  int *v1; // rax
  int v3; // ecx
  int v4; // edi

  v1 = *(int **)(a1 + 120);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( v3 > 0 )
  {
    if ( v1 )
      v4 = *v1;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      if ( *(_DWORD *)(sub_180040E20(*(_QWORD *)(a1 + 120), v4) + 28) == 1 )
        --*(_DWORD *)(a1 + 84);
      sub_18004C7D0(*(int **)(a1 + 120), v4);
    }
    LODWORD(v1) = sub_18007C4AC(a1);
  }
  return (int)v1;
}
