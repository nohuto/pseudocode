/*
 * XREFs of ?IsValidated@CPrintersBindInfo@@UAGJXZ @ 0x6996D760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CPrintersBindInfo::IsValidated(CPrintersBindInfo *this)
{
  return *((_DWORD *)this + 3) == 0;
}
