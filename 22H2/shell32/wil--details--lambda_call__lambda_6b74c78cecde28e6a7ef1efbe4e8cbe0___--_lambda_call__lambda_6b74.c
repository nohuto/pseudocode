/*
 * XREFs of wil::details::lambda_call__lambda_6b74c78cecde28e6a7ef1efbe4e8cbe0___::_lambda_call__lambda_6b74c78cecde28e6a7ef1efbe4e8cbe0___ @ 0x18013CA08
 * Callers:
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$2 @ 0x18013F524 (_CDesktopWallpaper--SetSpotlightCollection_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_6b74c78cecde28e6a7ef1efbe4e8cbe0___::_lambda_call__lambda_6b74c78cecde28e6a7ef1efbe4e8cbe0___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)(result + 1088), 0);
  }
  return result;
}
