/*
 * XREFs of ?AddRef@CAssocSyncRootShellElement@@UAGKXZ @ 0x6996FB20
 * Callers:
 *     ?AddRef@CAssocSyncRootShellElement@@W3AGKXZ @ 0x699A9CC0 (-AddRef@CAssocSyncRootShellElement@@W3AGKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WBA@AGKXZ @ 0x699A9CD0 (-AddRef@CAssocSyncRootShellElement@@WBA@AGKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WBE@AGKXZ @ 0x699A9CE0 (-AddRef@CAssocSyncRootShellElement@@WBE@AGKXZ.c)
 *     ?AddRef@CAssocSyncRootShellElement@@WKE@AGKXZ @ 0x699A9CF0 (-AddRef@CAssocSyncRootShellElement@@WKE@AGKXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CAssocSyncRootShellElement::AddRef(CAssocSyncRootShellElement *this)
{
  int result; // eax

  result = *((_DWORD *)this + 2) + 1;
  *((_DWORD *)this + 2) = result;
  return result;
}
