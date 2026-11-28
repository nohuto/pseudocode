/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1800EB1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 144), a2);
}
