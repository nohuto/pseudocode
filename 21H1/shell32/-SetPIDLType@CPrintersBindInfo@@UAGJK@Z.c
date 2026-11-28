/*
 * XREFs of ?SetPIDLType@CPrintersBindInfo@@UAGJK@Z @ 0x6996F070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPrintersBindInfo::SetPIDLType(CPrintersBindInfo *this, unsigned int a2)
{
  *((_DWORD *)this + 2) = a2;
  return 0;
}
