/*
 * XREFs of ?GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z @ 0x699039C0
 * Callers:
 *     ?Next@CEnumEntry@@UAGJKPAPAUITravelLogEntry@@PAK@Z @ 0x69B86070 (-Next@CEnumEntry@@UAGJKPAPAUITravelLogEntry@@PAK@Z.c)
 *     ?SetBase@CEnumEntry@@QAEXXZ @ 0x69B862C7 (-SetBase@CEnumEntry@@QAEXXZ.c)
 *     ?Skip@CEnumEntry@@UAGJK@Z @ 0x69B86380 (-Skip@CEnumEntry@@UAGJK@Z.c)
 * Callees:
 *     ?_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z @ 0x69903A40 (-_FindEntryByOffset@CTravelLog@@IAEJPAUIUnknown@@HPAPAVCTravelEntry@@@Z.c)
 */

HRESULT __stdcall CTravelLog::GetTravelEntry(CTravelLog *this, struct IUnknown *a2, int a3, struct ITravelEntry **ppv)
{
  int v4; // eax
  HRESULT result; // eax
  int v6; // ecx
  void *that; // [esp+Ch] [ebp-4h] BYREF

  v4 = a3;
  if ( ppv )
    *ppv = 0;
  if ( a3 == -2147483647 )
    v4 = -1;
  if ( !v4 )
  {
    v6 = *((_DWORD *)this + 6);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 20) == 3 )
        return -2147467259;
    }
  }
  result = CTravelLog::_FindEntryByOffset(this, a2, v4, (struct CTravelEntry **)&that);
  if ( a3 == -2147483647 && result >= 0 && *((_DWORD *)that + 5) != 3 )
    result = -2147467259;
  if ( ppv )
  {
    if ( result >= 0 )
      return QISearch(that, &stru_698032E0, &_GUID_f46edb3b_bc2f_11d0_9412_00aa00a3ebd3, (void **)ppv);
  }
  return result;
}
