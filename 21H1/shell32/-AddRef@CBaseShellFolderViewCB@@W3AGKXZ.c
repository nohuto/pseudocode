/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@W3AGKXZ @ 0x699AA3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CBaseShellFolderViewCB::AddRef(int a1)
{
  return COpenWithMenu::AddRef((COpenWithMenu *)(a1 - 4));
}
