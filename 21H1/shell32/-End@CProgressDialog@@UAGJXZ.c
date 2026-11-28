/*
 * XREFs of ?End@CProgressDialog@@UAGJXZ @ 0x69972A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressDialog::End(CProgressDialog *this)
{
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 10) = 0;
  return 0;
}
