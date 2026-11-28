/*
 * XREFs of ?AddRef@CProgressDialog@@WM@AGKXZ @ 0x699A8E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CProgressDialog::AddRef(int a1)
{
  return CFolderItems::AddRef((CFolderItems *)(a1 - 12));
}
