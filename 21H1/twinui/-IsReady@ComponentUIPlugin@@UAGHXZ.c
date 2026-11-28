/*
 * XREFs of ?IsReady@ComponentUIPlugin@@UAGHXZ @ 0x101EFB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ComponentUIPlugin::IsReady(ComponentUIPlugin *this)
{
  return _InterlockedOr8((volatile signed __int8 *)this + 84, 0) != 0;
}
