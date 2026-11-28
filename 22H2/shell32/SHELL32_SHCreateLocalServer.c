/*
 * XREFs of SHELL32_SHCreateLocalServer @ 0x1802CAEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall SHELL32_SHCreateLocalServer(struct _GUID *a1, int a2, const IID *a3, LPVOID *a4)
{
  return SHCreateLocalServer(a1, a2, a3, a4);
}
