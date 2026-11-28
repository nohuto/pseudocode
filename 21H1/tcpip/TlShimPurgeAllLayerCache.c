/*
 * XREFs of TlShimPurgeAllLayerCache @ 0x1C0127A7C
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0125100 (WfpFreeTemporaryAleEndpoint.c)
 * Callees:
 *     TlShimPurgeLayerCache @ 0x1C0127AB4 (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall TlShimPurgeAllLayerCache(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 312); result; result = *(_QWORD *)(a1 + 312) )
    TlShimPurgeLayerCache(a1, result);
  return result;
}
