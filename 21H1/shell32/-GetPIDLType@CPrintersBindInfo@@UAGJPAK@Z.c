/*
 * XREFs of ?GetPIDLType@CPrintersBindInfo@@UAGJPAK@Z @ 0x6996D680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPrintersBindInfo::GetPIDLType(CPrintersBindInfo *this, unsigned int *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 2);
    return 0;
  }
  return result;
}
