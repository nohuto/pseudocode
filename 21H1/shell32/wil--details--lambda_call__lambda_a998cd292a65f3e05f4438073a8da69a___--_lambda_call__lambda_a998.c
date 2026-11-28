/*
 * XREFs of wil::details::lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___::_lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___ @ 0x69ADD5E2
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QAEHXZ @ 0x698FC8DD (-Destroy@-$CDSA_Base@U_GUID@@@@QAEHXZ.c)
 */

void __thiscall wil::details::lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___::_lambda_call__lambda_a998cd292a65f3e05f4438073a8da69a___(
        int this)
{
  if ( *(_BYTE *)(this + 8) )
  {
    *(_BYTE *)(this + 8) = 0;
    CDSA_Base<_GUID>::Destroy(*(HDSA **)this);
    ReleaseSRWLockExclusive((PSRWLOCK)(*(_DWORD *)(this + 4) + 12));
  }
}
