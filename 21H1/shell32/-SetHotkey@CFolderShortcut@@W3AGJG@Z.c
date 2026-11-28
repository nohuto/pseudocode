/*
 * XREFs of ?SetHotkey@CFolderShortcut@@W3AGJG@Z @ 0x699AFC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderShortcut::SetHotkey(int a1, unsigned __int16 a2)
{
  return CFolderShortcut::SetHotkey((CFolderShortcut *)(a1 - 4), a2);
}
