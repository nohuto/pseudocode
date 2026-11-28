/*
 * XREFs of ?SetItemKeyArrays@CItemSetOperations@@UAGJPAUIItemKeyArray@@0@Z @ 0x69B09F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemSetOperations::SetItemKeyArrays(IUnknown **this, IUnknown *punk, IUnknown *a3)
{
  IUnknown_Set(this + 14, punk);
  IUnknown_Set(this + 15, a3);
  return 0;
}
