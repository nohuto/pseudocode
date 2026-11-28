/*
 * XREFs of wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1802D6BFC
 * Callers:
 *     _CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers_::_1_::dtor$0 @ 0x18015F38D (_CFSIconOverlayManager--LoadNonloadedOverlayIdentifiers_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x18003A70C (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    CDSA_Base<_GUID>::Destroy(*(struct _DSA ***)a1);
    ReleaseSRWLockExclusive((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 24LL));
  }
}
