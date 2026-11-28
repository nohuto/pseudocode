/*
 * XREFs of ?SetCancelInformation@CProgressDialog@@UAGJKI@Z @ 0x69972AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::SetCancelInformation(CProgressDialog *this, unsigned int a2, unsigned int a3)
{
  *((_DWORD *)this + 25) = a2;
  *((_DWORD *)this + 26) = a3;
  return 0;
}
