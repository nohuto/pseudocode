/*
 * XREFs of ?AddRef@CCDBurn@@WM@AGKXZ @ 0x699A8AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCDBurn::AddRef(int a1)
{
  return CFolderShortcut::AddRef((CFolderShortcut *)(a1 - 12));
}
