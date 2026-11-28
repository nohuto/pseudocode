/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QAEHXZ @ 0x69A7208F
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QAEHPAGK@Z @ 0x698FA993 (-PathToAppPath@CAppPathReader@@QAEHPAGK@Z.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CAppPathReader::PathIsRegisteredProgram(LPCWSTR *this)
{
  const WCHAR *ExtensionW; // eax
  unsigned int v3; // ecx
  WCHAR psz[260]; // [esp+4h] [ebp-20Ch] BYREF

  ExtensionW = PathFindExtensionW(this[4]);
  return OnExtList(L".exe", ExtensionW) && CAppPathReader::PathToAppPath((CAppPathReader *)this, psz, v3);
}
