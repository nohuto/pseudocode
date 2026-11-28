/*
 * XREFs of ?SetCookie@CItemSetOperations@@UAGJK@Z @ 0x69971690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemSetOperations::SetCookie(CItemSetOperations *this, unsigned int a2)
{
  *((_DWORD *)this + 15) = a2;
  return 0;
}
