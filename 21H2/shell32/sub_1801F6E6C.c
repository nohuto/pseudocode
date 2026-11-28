/*
 * XREFs of sub_1801F6E6C @ 0x1801F6E6C
 * Callers:
 *     sub_1801ED250 @ 0x1801ED250 (sub_1801ED250.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

BOOL __fastcall sub_1801F6E6C(__int64 a1, const WCHAR *a2)
{
  BOOL result; // eax
  int v5; // ebx
  int *v6; // rcx
  const WCHAR *v7; // rax

  result = 0;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v5 = 0;
    do
    {
      v6 = *(int **)(a1 + 88);
      if ( v5 >= *v6 )
        break;
      v7 = (const WCHAR *)sub_180040E20((__int64)v6, v5);
      result = PathMatchSpecW(a2, v7);
      ++v5;
    }
    while ( !result );
  }
  return result;
}
