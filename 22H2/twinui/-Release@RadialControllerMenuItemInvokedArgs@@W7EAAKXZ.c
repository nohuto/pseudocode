/*
 * XREFs of ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1800EA870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall RadialControllerMenuItemInvokedArgs::Release(__int64 a1)
{
  return CPickerClosingOperation::Release((CPickerClosingOperation *)(a1 - 8));
}
