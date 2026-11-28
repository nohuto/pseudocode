/*
 * XREFs of ?ShouldSkipToast@CAutoplayDialog@@MAEHXZ @ 0x100D1380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CAutoplayDialog::ShouldSkipToast(CAutoplayDialog *this)
{
  return *((_DWORD *)this + 57) & 2;
}
