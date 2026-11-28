/*
 * XREFs of ?GetTrustLevel@CFileOpenPickerActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F0700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 152), a2);
}
