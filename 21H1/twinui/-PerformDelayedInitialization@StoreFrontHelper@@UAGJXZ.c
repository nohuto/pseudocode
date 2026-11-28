/*
 * XREFs of ?PerformDelayedInitialization@StoreFrontHelper@@UAGJXZ @ 0x100EC8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ.c)
 */

int __stdcall StoreFrontHelper::PerformDelayedInitialization(StoreFrontHelper *this)
{
  return StoreFrontHelper::SubscribeToStoreWnfMessages((StoreFrontHelper *)((char *)this - 12));
}
