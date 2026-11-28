/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C012F4F0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0138210 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( a2 )
    result = IppDereferenceLocalAddress(a2);
  if ( a1 )
    result = WfpAleDecrementWaitRef(a1 + 104);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
