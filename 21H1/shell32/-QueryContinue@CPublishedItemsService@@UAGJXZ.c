/*
 * XREFs of ?QueryContinue@CPublishedItemsService@@UAGJXZ @ 0x69BA34C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CPublishedItemsService::QueryContinue(CPublishedItemsService *this)
{
  return *((_DWORD *)this - 2) == 0;
}
