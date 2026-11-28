/*
 * XREFs of ?AddRef@CShellDispatch@@W3AGKXZ @ 0x699AC590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CShellDispatch::AddRef(int a1)
{
  return CFolderItem::AddRef((CFolderItem *)(a1 - 4));
}
