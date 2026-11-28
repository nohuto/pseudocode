/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UAGJ_K0@Z @ 0x69BC0D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgress64@CProgressDialog@@UAGJ_K0@Z @ 0x69BC04C0 (-SetProgress64@CProgressDialog@@UAGJ_K0@Z.c)
 */

int __stdcall CProgressDialog::UpdateProgress(CProgressDialog *this, unsigned __int64 a2, unsigned __int64 a3)
{
  return CProgressDialog::SetProgress64((CProgressDialog *)((char *)this - 16), a2, a3);
}
