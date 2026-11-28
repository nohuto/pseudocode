/*
 * XREFs of ?ResetKeyboardLayout@CRunnableTaskWithActivatableKeyboard@@UAEXPAUHKL__@@@Z @ 0x69C29950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CRunnableTaskWithActivatableKeyboard::ResetKeyboardLayout(
        CRunnableTaskWithActivatableKeyboard *this,
        HKL hkl)
{
  ActivateKeyboardLayout(hkl, 0x80u);
}
