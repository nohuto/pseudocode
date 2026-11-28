/*
 * XREFs of ?AddRef@CContextMenuForwarder@@WBA@AGKXZ @ 0x699A8A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CContextMenuForwarder::AddRef(int a1)
{
  return CFolderShortcut::AddRef((CFolderShortcut *)(a1 - 16));
}
