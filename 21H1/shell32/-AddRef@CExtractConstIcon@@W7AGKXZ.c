/*
 * XREFs of ?AddRef@CExtractConstIcon@@W7AGKXZ @ 0x699A89C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExtractConstIcon::AddRef(int a1)
{
  return COpenWithMenu::AddRef((COpenWithMenu *)(a1 - 8));
}
