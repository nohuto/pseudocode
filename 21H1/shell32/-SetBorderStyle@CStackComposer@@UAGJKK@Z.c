/*
 * XREFs of ?SetBorderStyle@CStackComposer@@UAGJKK@Z @ 0x69973F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStackComposer::SetBorderStyle(CStackComposer *this, unsigned int a2, unsigned int a3)
{
  *((_DWORD *)this + 17) = a2;
  *((_DWORD *)this + 18) = a3;
  return 0;
}
