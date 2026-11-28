/*
 * XREFs of _MIDL_user_allocate@4 @ 0x1033D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return operator new[](size);
}
