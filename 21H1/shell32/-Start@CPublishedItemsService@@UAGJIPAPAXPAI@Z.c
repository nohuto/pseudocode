/*
 * XREFs of ?Start@CPublishedItemsService@@UAGJIPAPAXPAI@Z @ 0x699677E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA (-_StartService@CPublishedItemsService@@AAEJXZ.c)
 */

int __stdcall CPublishedItemsService::Start(CPublishedItemsService *this, unsigned int a2, void **a3, unsigned int *a4)
{
  *a4 = 0;
  return CPublishedItemsService::_StartService((CPublishedItemsService *)((char *)this - 8));
}
