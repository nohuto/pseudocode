/*
 * XREFs of ?Stop@CPublishedItemsService@@UAGJXZ @ 0x6996C910
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopService@CPublishedItemsService@@AAEJXZ @ 0x6996C924 (-_StopService@CPublishedItemsService@@AAEJXZ.c)
 */

int __stdcall CPublishedItemsService::Stop(CPublishedItemsService *this)
{
  return CPublishedItemsService::_StopService((CPublishedItemsService *)((char *)this - 8));
}
