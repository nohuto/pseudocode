/*
 * XREFs of wil::details::lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___::_lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___ @ 0x69ADD5BC
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverl.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 */

void __thiscall wil::details::lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___::_lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___(
        HDSA **this)
{
  HDSA *v1; // esi

  if ( *((_BYTE *)this + 4) )
  {
    v1 = *this;
    *((_BYTE *)this + 4) = 0;
    if ( *v1 )
    {
      DSA_DestroyCallback(*v1, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0);
      *v1 = 0;
    }
  }
}
