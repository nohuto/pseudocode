/*
 * XREFs of ?GetMiscStatus@CDefViewPersistHistory@@UAGJKPAK@Z @ 0x69B0C700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefViewPersistHistory::GetMiscStatus(CDefViewPersistHistory *this, unsigned int a2, unsigned int *a3)
{
  *a3 = 0;
  if ( a2 == 1 && !*((_DWORD *)this - 1) )
    *a3 = 0x20000;
  return 0;
}
