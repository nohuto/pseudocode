/*
 * XREFs of ?IsEmpty@CSoftLandingQueryEntry@@UAG_NXZ @ 0x103A4B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall CSoftLandingQueryEntry::IsEmpty(CSoftLandingQueryEntry *this)
{
  bool result; // al

  result = 0;
  if ( !*((_DWORD *)this + 5) && !*((_DWORD *)this + 6) && !*((_DWORD *)this + 7) )
    return *((_DWORD *)this + 4) == -1;
  return result;
}
