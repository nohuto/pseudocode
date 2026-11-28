/*
 * XREFs of sub_18004B704 @ 0x18004B704
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x18004B600 (SHELL32_LookupFrontIconIndex.c)
 *     sub_18009B790 @ 0x18009B790 (sub_18009B790.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_18004B704(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v5; // ebp
  _DWORD *v8; // rcx
  int v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  __int16 v12; // ax

  v4 = -1;
  v5 = *(_DWORD *)(a1 + 8) & a4;
  if ( a2 )
  {
    v8 = *(_DWORD **)a1;
    v9 = v8 ? *v8 : 0;
    v10 = 0;
    v11 = sub_180040E20((__int64)v8, 0);
    if ( v9 > 0 )
    {
      while ( *(_QWORD *)(v11 + 16) != a2 || *(_DWORD *)v11 != a3 || *(unsigned __int16 *)(v11 + 4) != v5 )
      {
        ++v10;
        v11 += 24LL;
        if ( v10 >= v9 )
          return v4;
      }
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 >= 0 )
        *(_WORD *)(v11 + 6) = v12 | 0x8000;
      return *(unsigned int *)(v11 + 8);
    }
  }
  return v4;
}
