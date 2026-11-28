/*
 * XREFs of ?SetScheduler@CItemSetOperations@@UAGJPAUIItemTaskScheduler@@@Z @ 0x69B09FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemSetOperations::SetScheduler(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 4, punk);
  return 0;
}
