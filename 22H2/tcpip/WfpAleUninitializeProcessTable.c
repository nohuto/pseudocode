/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C013DCC8
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeProcessTable()
{
  return PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
}
