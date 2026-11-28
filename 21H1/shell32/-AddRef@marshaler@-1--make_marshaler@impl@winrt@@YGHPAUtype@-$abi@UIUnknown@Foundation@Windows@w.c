/*
 * XREFs of ?AddRef@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGIXZ @ 0x69984060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall `winrt::impl::make_marshaler'::`2'::marshaler::AddRef(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
}
