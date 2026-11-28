/*
 * XREFs of ?GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z @ 0x69BAFF40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z @ 0x69BB0705 (-_GetCachedHandler@CItemHandlerCache@@AAEJPAUIShellItem@@ABU_GUID@@K1PAPAX@Z.c)
 *     ?_GetHandler@CItemHandlerCache@@AAEJPAUIShellItem@@KABU_GUID@@1PAPAX@Z @ 0x69BB0859 (-_GetHandler@CItemHandlerCache@@AAEJPAUIShellItem@@KABU_GUID@@1PAPAX@Z.c)
 *     ?_IsReentered@CItemHandlerCache@@AAEHXZ @ 0x69BB08FF (-_IsReentered@CItemHandlerCache@@AAEHXZ.c)
 */

int __thiscall CItemHandlerCache::GetItemHandler(
        void *this,
        CItemHandlerCache *a2,
        struct IShellItem *a3,
        struct _GUID *a4,
        unsigned int a5,
        char a6,
        struct _GUID *a7,
        struct _GUID *a8,
        void **a9)
{
  int CachedHandler; // edi

  *a9 = 0;
  CachedHandler = CItemHandlerCache::_GetCachedHandler(a2, a3, a4, (unsigned int)this, a8, a9);
  if ( CachedHandler < 0 )
  {
    if ( (a6 & 1) != 0 || CItemHandlerCache::_IsReentered(a2) )
    {
      return CItemHandlerCache::_IsReentered(a2) != 0 ? -2147467259 : -2147024894;
    }
    else
    {
      CachedHandler = CItemHandlerCache::_GetHandler(a2, a3, a5, a7, a8, a9);
      if ( CachedHandler >= 0 && (a5 & 3) == 0 && (a6 & 2) == 0 )
      {
        CachedHandler = CItemHandlerCache::SetItemHandler(a2, a3, a4, a5, (struct IUnknown *)*a9);
        if ( CachedHandler < 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*a9 + 8))(*(_DWORD *)(*(_DWORD *)*a9 + 8), *a9);
          *a9 = 0;
        }
      }
    }
  }
  return CachedHandler;
}
