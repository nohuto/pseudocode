/*
 * XREFs of ?IsDirty@CFolderShortcut@@WM@AGJXZ @ 0x699AFA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderShortcut::IsDirty(int a1)
{
  return CDrawProgressBase::InvokeDefaultAction((const IID *const)(a1 - 12));
}
