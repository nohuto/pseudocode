/*
 * XREFs of ?GetClassID@CFolderShortcut@@WBI@AGJPAU_GUID@@@Z @ 0x699AFA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::GetClassID(int a1, struct _GUID *a2)
{
  return CFolderShortcut::GetClassID((CFolderShortcut *)(a1 - 24), a2);
}
