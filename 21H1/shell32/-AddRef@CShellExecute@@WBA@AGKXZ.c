/*
 * XREFs of ?AddRef@CShellExecute@@WBA@AGKXZ @ 0x699A8E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CShellExecute::AddRef(int a1)
{
  return CFolderItems::AddRef((CFolderItems *)(a1 - 16));
}
