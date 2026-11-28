/*
 * XREFs of ?GetElementClassName@CSoftLandingQueryEntry@@UAGJPAPBG@Z @ 0x103A4A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingQueryEntry::GetElementClassName(CSoftLandingQueryEntry *this, const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_DWORD *)this + 6);
  return *((_DWORD *)this + 6) != 0 ? 0 : -2147023728;
}
