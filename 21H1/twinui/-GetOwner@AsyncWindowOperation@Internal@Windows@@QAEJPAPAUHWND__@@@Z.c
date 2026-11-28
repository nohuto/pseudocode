/*
 * XREFs of ?GetOwner@AsyncWindowOperation@Internal@Windows@@QAEJPAPAUHWND__@@@Z @ 0x103B1340
 * Callers:
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::AsyncWindowOperation::GetOwner(HWND *this, HWND *a2)
{
  HWND v3; // [esp-4h] [ebp-4h]

  v3 = *this;
  *a2 = *this;
  return IsWindow(v3) ? 0 : -2147023496;
}
