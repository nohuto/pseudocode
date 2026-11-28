/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x1800F5970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CFileUpdateRequestedEventArgs::GetTrustLevel((CFileUpdateRequestedEventArgs *)(a1 - 168), a2);
}
