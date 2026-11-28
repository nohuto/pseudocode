/*
 * XREFs of ?GetProviderType@CTypeAheadSearchHistoryProvider@@UAGJPAU_GUID@@@Z @ 0x69973E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTypeAheadSearchHistoryProvider::GetProviderType(CTypeAheadSearchHistoryProvider *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = *(struct _GUID *)TOID_SearchHistoryResults;
  return result;
}
