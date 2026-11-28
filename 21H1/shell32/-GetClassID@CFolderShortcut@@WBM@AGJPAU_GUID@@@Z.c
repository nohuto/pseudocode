/*
 * XREFs of ?GetClassID@CFolderShortcut@@WBM@AGJPAU_GUID@@@Z @ 0x699AFA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::GetClassID(int a1, struct _GUID *a2)
{
  return CFolderShortcut::GetClassID((CFolderShortcut *)(a1 - 28), a2);
}
