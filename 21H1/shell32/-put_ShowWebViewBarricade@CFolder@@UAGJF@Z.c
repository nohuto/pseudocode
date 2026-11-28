/*
 * XREFs of ?put_ShowWebViewBarricade@CFolder@@UAGJF@Z @ 0x69CCC0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFolder::put_ShowWebViewBarricade(CFolder *this, __int16 a2)
{
  return *((_DWORD *)this + 3) != 0 ? 0x80070005 : 0;
}
