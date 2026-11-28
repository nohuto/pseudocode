/*
 * XREFs of _MIDL_user_free@4 @ 0x1033D9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  operator delete(a1);
}
