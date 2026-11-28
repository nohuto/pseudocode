/*
 * XREFs of WfpAleUninitializeCallouts @ 0x1C013EBE4
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpAlepCalloutsUnregister @ 0x1C013ECD4 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(14LL);
}
