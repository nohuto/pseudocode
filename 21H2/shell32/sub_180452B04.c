/*
 * XREFs of sub_180452B04 @ 0x180452B04
 * Callers:
 *     sub_18044F3DC @ 0x18044F3DC (sub_18044F3DC.c)
 *     sub_1804516E0 @ 0x1804516E0 (sub_1804516E0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180451A00 @ 0x180451A00 (sub_180451A00.c)
 */

__int64 __fastcall sub_180452B04(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  int *v3; // rax
  unsigned int v4; // ebx
  int v8; // esi
  int v9; // edi
  _QWORD *v10; // rax

  v3 = *(int **)(a1 + 16);
  v4 = -1;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v8 )
      break;
    v10 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 16), v9);
    if ( (unsigned int)sub_180451A00(v10, a2, a3) )
      v4 = v9;
    ++v9;
  }
  while ( v4 == -1 );
  return v4;
}
