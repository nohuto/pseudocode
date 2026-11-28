/*
 * XREFs of ?SetFlags@CExtractIcon@@UAGJI@Z @ 0x69970F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExtractIcon::SetFlags(CExtractIcon *this, unsigned int a2)
{
  *((_DWORD *)this + 1) = a2;
  return 0;
}
