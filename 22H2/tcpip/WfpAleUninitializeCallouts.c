/*
 * XREFs of WfpAleUninitializeCallouts @ 0x1C013D3A4
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 * Callees:
 *     WfpAlepCalloutsUnregister @ 0x1C013D494 (WfpAlepCalloutsUnregister.c)
 */

__int64 WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(14LL);
}
