/*
 * XREFs of ?GetHotkey@CFolderShortcut@@W3AGJPAG@Z @ 0x699AFA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::GetHotkey(int a1, unsigned __int16 *a2)
{
  return CFolderShortcut::GetHotkey((CFolderShortcut *)(a1 - 4), a2);
}
