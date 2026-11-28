/*
 * XREFs of ?_WordwheelHasMeaningfullyChanged@CDefView@@AAEHPBG0@Z @ 0x698EF4B6
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

int __thiscall CDefView::_WordwheelHasMeaningfullyChanged(CDefView *this, const unsigned __int16 *a2, LPCWCH lpString1)
{
  int v4; // esi
  LPCWCH v5; // ecx
  _WORD *v6; // eax
  const WCHAR *v8; // eax
  const WCHAR *v9; // eax
  struct IViewSettings *v10; // [esp+0h] [ebp-Ch]

  v4 = 0;
  v5 = lpString1;
  if ( !*lpString1 )
  {
    if ( *a2 )
    {
      if ( (IViewSettings_GetFolderFlags(v10) & 0x40000000) != 0 )
        return v4;
      v5 = lpString1;
    }
    if ( !*v5 )
      goto LABEL_21;
  }
  v8 = (const WCHAR *)*((_DWORD *)this + 164);
  if ( !v8 || !*v8 || CompareStringOrdinal(v5, -1, v8, -1, 0) != 2 )
  {
LABEL_21:
    if ( *a2 || (v6 = (_WORD *)*((_DWORD *)this + 164)) != 0 && *v6 )
    {
      v9 = (const WCHAR *)*((_DWORD *)this + 164);
      if ( !v9 || CompareStringOrdinal(a2, -1, v9, -1, 0) != 2 || *((_DWORD *)this + 164) && !*a2 )
        return 1;
    }
  }
  return v4;
}
