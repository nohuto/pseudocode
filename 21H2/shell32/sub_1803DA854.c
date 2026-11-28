/*
 * XREFs of sub_1803DA854 @ 0x1803DA854
 * Callers:
 *     sub_1803DB3AC @ 0x1803DB3AC (sub_1803DB3AC.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

char __fastcall sub_1803DA854(LPCWCH lpString2, __int64 a2)
{
  char v2; // di
  int v5; // ebx
  LPCWCH *v6; // rax

  v2 = 0;
  v5 = **(_DWORD **)(a2 + 8) - 1;
  do
  {
    if ( v5 < 0 )
      break;
    v6 = (LPCWCH *)sub_180040E20(*(_QWORD *)(a2 + 8), v5);
    if ( CompareStringOrdinal(*v6, -1, lpString2, -1, 1) == 2 )
      v2 = 1;
    --v5;
  }
  while ( !v2 );
  return v2;
}
