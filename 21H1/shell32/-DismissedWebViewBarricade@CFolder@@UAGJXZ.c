/*
 * XREFs of ?DismissedWebViewBarricade@CFolder@@UAGJXZ @ 0x69CCADA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolder::DismissedWebViewBarricade(CFolder *this)
{
  return *((_DWORD *)this + 3) != 0 ? 0x80070005 : 0;
}
