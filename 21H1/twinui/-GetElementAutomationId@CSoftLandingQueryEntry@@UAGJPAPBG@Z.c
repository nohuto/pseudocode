/*
 * XREFs of ?GetElementAutomationId@CSoftLandingQueryEntry@@UAGJPAPBG@Z @ 0x103A4A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingQueryEntry::GetElementAutomationId(CSoftLandingQueryEntry *this, const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_DWORD *)this + 7);
  return *((_DWORD *)this + 7) != 0 ? 0 : -2147023728;
}
