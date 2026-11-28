/*
 * XREFs of _SetFilePointer @ 0x69BBCFF4
 * Callers:
 *     ?Load@CFONProps@@UAEJPBG@Z @ 0x69BBC010 (-Load@CFONProps@@UAEJPBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z @ 0x69BBCE32 (-_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AAEJPAXK@Z @ 0x69BBCF60 (-_ReadResourceTables@CFONProps@@AAEJPAXK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, int a3, DWORD dwMoveMethod, DWORD *a5)
{
  int v5; // esi
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(hFile, lDistanceToMove, 0, dwMoveMethod);
  if ( v6 == -1 && GetLastError() )
    v5 = -2147467259;
  if ( a5 )
    *a5 = v6;
  return v5;
}
