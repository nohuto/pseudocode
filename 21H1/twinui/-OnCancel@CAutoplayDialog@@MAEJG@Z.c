/*
 * XREFs of ?OnCancel@CAutoplayDialog@@MAEJG@Z @ 0x101CFE30
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 */

BOOL __thiscall CAutoplayDialog::OnCancel(CAutoplayDialog *this, unsigned __int16 a2)
{
  return CAutoplayDialog::HandleCancel(this, a2, 1);
}
