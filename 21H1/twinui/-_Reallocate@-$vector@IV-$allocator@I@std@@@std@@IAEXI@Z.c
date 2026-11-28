/*
 * XREFs of ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IAEXI@Z @ 0x102761A6
 * Callers:
 *     ?_Reserve@?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@IAEXI@Z @ 0x1027659D (-_Reserve@-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@IAEXI@Z.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IAEXI@Z @ 0x1029F0B9 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x102F7563 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_enum__anonym.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

char *__thiscall std::vector<unsigned int>::_Reallocate(int this, unsigned int a2)
{
  char *v2; // esi
  char *result; // eax
  size_t v5; // [esp-4h] [ebp-14h]
  int v6; // [esp+Ch] [ebp-4h]

  v2 = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFF || (v2 = (char *)operator new(4 * a2)) == 0 )
      std::_Xbad_alloc();
  }
  LODWORD(v5) = (*(_DWORD *)(this + 4) - *(_DWORD *)this) & 0xFFFFFFFC;
  memmove(v2, *(const void **)this, v5);
  v6 = (*(_DWORD *)(this + 4) - *(_DWORD *)this) >> 2;
  if ( *(_DWORD *)this )
    operator delete(*(void **)this);
  *(_DWORD *)this = v2;
  *(_DWORD *)(this + 8) = &v2[4 * a2];
  result = &v2[4 * v6];
  *(_DWORD *)(this + 4) = result;
  return result;
}
