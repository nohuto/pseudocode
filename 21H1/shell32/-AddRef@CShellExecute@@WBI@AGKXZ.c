/*
 * XREFs of ?AddRef@CShellExecute@@WBI@AGKXZ @ 0x699A8E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CShellExecute::AddRef(int a1)
{
  return CFolderItems::AddRef((CFolderItems *)(a1 - 24));
}
