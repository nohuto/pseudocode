/*
 * XREFs of ?AddRef@CShellExecute@@WBM@AGKXZ @ 0x699A8E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CShellExecute::AddRef(int a1)
{
  return CFolderItems::AddRef((CFolderItems *)(a1 - 28));
}
