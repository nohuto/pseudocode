/*
 * XREFs of sub_1803CE678 @ 0x1803CE678
 * Callers:
 *     sub_1803CF81E @ 0x1803CF81E (sub_1803CF81E.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803CE678(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseHandle(v1);
  return result;
}
