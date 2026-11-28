/*
 * XREFs of ?_IsReentered@CItemHandlerCache@@AAEHXZ @ 0x69BB08FF
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z @ 0x69BAFF40 (-GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705 (-_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CItemHandlerCache::_IsReentered(CItemHandlerCache *this)
{
  int v1; // esi

  v1 = 0;
  if ( *((_DWORD *)this + 10) || GetCurrentThreadId() == *((_DWORD *)this + 7) )
    return 1;
  return v1;
}
