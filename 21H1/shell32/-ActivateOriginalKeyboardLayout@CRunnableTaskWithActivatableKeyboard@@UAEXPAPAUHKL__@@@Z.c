/*
 * XREFs of ?ActivateOriginalKeyboardLayout@CRunnableTaskWithActivatableKeyboard@@UAEXPAPAUHKL__@@@Z @ 0x69C27CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CRunnableTaskWithActivatableKeyboard::ActivateOriginalKeyboardLayout(HKL *this, HKL *a2)
{
  *a2 = GetKeyboardLayout(0);
  ActivateKeyboardLayout(this[10], 0x80u);
}
