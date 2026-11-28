/*
 * XREFs of sub_18003C890 @ 0x18003C890
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     sub_18003C950 @ 0x18003C950 (sub_18003C950.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18009B460 @ 0x18009B460 (sub_18009B460.c)
 */

__int64 __fastcall sub_18003C890(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned int **v4; // rsi
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax

  v2 = qword_180702440;
  v4 = (unsigned int **)((char *)qword_180702440 + 40);
  result = sub_18003C950((char *)qword_180702440 + 40, a2, *((_QWORD *)qword_180702440 + 7));
  if ( (int)result >= 0 )
  {
    if ( *v4 )
      v6 = **v4;
    else
      v6 = 0;
    while ( (--v6 & 0x80000000) == 0 )
    {
      if ( (*(_BYTE *)sub_180040E20(*v4, v6) & 3) == 0 )
      {
        v7 = sub_180040E20(*v4, v6);
        *(_WORD *)v7 = 0;
        *(_DWORD *)(v7 + 16) = *((_DWORD *)v4 + 2);
        *((_DWORD *)v4 + 2) = v6;
      }
    }
    result = sub_18009B460(v2 + 1, a2, v2[7]);
    if ( (int)result >= 0 )
      return sub_18009B460(v2 + 3, a2, v2[7]);
  }
  return result;
}
