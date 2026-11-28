/*
 * XREFs of ?GetCanonicalName@CDiscImageMountVerb@@UAGJPAU_GUID@@@Z @ 0x69972620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDiscImageMountVerb::GetCanonicalName(CDiscImageMountVerb *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_DiscImageMountVerb;
  return result;
}
