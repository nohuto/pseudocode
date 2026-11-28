/*
 * XREFs of ?FindData_FileIsNormal@@YGHPBU_WIN32_FIND_DATAW@@@Z @ 0x69C6F250
 * Callers:
 *     ?EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z @ 0x69C6EBC7 (-EnumGroups@@YGPAUHDDEDATA__@@PAUHSZ__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall FindData_FileIsNormal(_WORD *this)
{
  _WORD *v2; // edi
  __int16 v3; // ax
  BOOL result; // eax

  result = 0;
  if ( (*(_BYTE *)this & 2) == 0 )
  {
    v2 = this + 22;
    if ( StrCmpICW(this + 22, L"desktop.ini") )
    {
      if ( *v2 != 46 )
        return 1;
      v3 = this[23];
      if ( v3 )
      {
        if ( v3 != 46 || this[24] )
          return 1;
      }
    }
  }
  return result;
}
