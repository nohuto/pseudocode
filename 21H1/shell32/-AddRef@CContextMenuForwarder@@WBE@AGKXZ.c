/*
 * XREFs of ?AddRef@CContextMenuForwarder@@WBE@AGKXZ @ 0x699A8A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CContextMenuForwarder::AddRef(int a1)
{
  return CFolderShortcut::AddRef((CFolderShortcut *)(a1 - 20));
}
