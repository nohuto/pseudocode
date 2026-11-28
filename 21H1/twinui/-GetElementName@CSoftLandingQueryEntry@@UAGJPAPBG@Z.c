/*
 * XREFs of ?GetElementName@CSoftLandingQueryEntry@@UAGJPAPBG@Z @ 0x103A4AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingQueryEntry::GetElementName(CSoftLandingQueryEntry *this, const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_DWORD *)this + 5);
  return *((_DWORD *)this + 5) != 0 ? 0 : -2147023728;
}
