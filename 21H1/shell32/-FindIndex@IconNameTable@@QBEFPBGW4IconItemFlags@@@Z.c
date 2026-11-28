/*
 * XREFs of ?FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z @ 0x699A7B7A
 * Callers:
 *     ?Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z @ 0x69939090 (-Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z.c)
 *     ?Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z @ 0x69950860 (-Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?HasSameIdentifiers@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z @ 0x699A77C5 (-HasSameIdentifiers@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z.c)
 */

__int16 __thiscall IconNameTable::FindIndex(int this, const WCHAR *a2, int a3)
{
  __int16 v4; // si

  v4 = 0;
  if ( *(__int16 *)(this + 12) <= 0 )
    return -1;
  while ( !IconGridItem::HasSameIdentifiers(
             *(const WCHAR **)(*(_DWORD *)(this + 16) + 4 * v4),
             *(_DWORD *)(*(_DWORD *)(this + 20) + 4 * v4),
             a2,
             a3) )
  {
    if ( ++v4 >= *(__int16 *)(this + 12) )
      return -1;
  }
  return v4;
}
