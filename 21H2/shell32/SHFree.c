/*
 * XREFs of SHFree @ 0x180051F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHFree(void *pv)
{
  CoTaskMemFree(pv);
}
