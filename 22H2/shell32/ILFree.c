/*
 * XREFs of ILFree @ 0x1800BC400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree(void *pv)
{
  CoTaskMemFree(pv);
}
