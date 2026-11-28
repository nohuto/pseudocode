/*
 * XREFs of wil::details::lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___::_lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___ @ 0x1802D6BB8
 * Callers:
 *     _CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers_::_1_::dtor$1 @ 0x18015F39F (_CFSIconOverlayManager--LoadNonloadedOverlayIdentifiers_--_1_--dtor$1.c)
 *     _CFSIconOverlayManager::LoadIconOverlayIdentifiers_::_1_::dtor$0 @ 0x18015F3E7 (_CFSIconOverlayManager--LoadIconOverlayIdentifiers_--_1_--dtor$0.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 */

void __fastcall wil::details::lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___::_lambda_call__lambda_a40cd174362cc63003cbc99946bd570f___(
        __int64 a1)
{
  HDSA *v1; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(HDSA **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
    {
      g_pfn_DSA_DestroyCallback(*v1, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
      *v1 = 0LL;
    }
  }
}
