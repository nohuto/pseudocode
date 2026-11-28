/*
 * XREFs of ?GetClassID@CFolderShortcut@@WM@AGJPAU_GUID@@@Z @ 0x699AFA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::GetClassID(int a1, struct _GUID *a2)
{
  return CFolderShortcut::GetClassID((CFolderShortcut *)(a1 - 12), a2);
}
