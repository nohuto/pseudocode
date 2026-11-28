/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C013F508
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeProcessTable()
{
  return PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
}
