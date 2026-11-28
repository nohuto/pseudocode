/*
 * XREFs of ?SetProgress@CProgressDialog@@UAGJKK@Z @ 0x69BC0510
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgress64@CProgressDialog@@UAGJ_K0@Z @ 0x69BC04C0 (-SetProgress64@CProgressDialog@@UAGJ_K0@Z.c)
 */

int __stdcall CProgressDialog::SetProgress(CProgressDialog *this, unsigned int a2, unsigned int a3)
{
  return CProgressDialog::SetProgress64(this, a2, a3);
}
