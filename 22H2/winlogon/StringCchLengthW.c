/*
 * XREFs of StringCchLengthW @ 0x140046958
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400028E0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?WppStart@@YAKEK@Z @ 0x14002E6BC (-WppStart@@YAKEK@Z.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x140092E48 (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x140095D2C (WlSecureDesktoppCompleteConfirmationRequest.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  if ( psz )
  {
    v3 = cchMax;
    do
    {
      if ( !*psz )
        break;
      ++psz;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0x80070057 : 0;
    if ( pcchLength )
    {
      if ( v3 )
        *pcchLength = cchMax - v3;
      else
        *pcchLength = 0LL;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( result < 0 )
  {
    if ( pcchLength )
      *pcchLength = 0LL;
  }
  return result;
}
