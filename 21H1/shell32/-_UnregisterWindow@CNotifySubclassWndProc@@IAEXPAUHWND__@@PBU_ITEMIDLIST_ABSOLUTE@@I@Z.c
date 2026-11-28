/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IAEXPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x698CFE92
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UAEXXZ @ 0x698CF460 (-v_Close@CMenuStaticToolbar@@UAEXXZ.c)
 *     ?_UnregisterChangeNotify@CSFToolbar@@IAEXXZ @ 0x69CDAFD4 (-_UnregisterChangeNotify@CSFToolbar@@IAEXXZ.c)
 * Callees:
 *     ?s_DestroyRegisterData@CNotifySubclassWndProc@@CGHPAUNOTIFYREGISTERDATA@1@PAX@Z @ 0x698D1587 (-s_DestroyRegisterData@CNotifySubclassWndProc@@CGHPAUNOTIFYREGISTERDATA@1@PAX@Z.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

void __thiscall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  struct _DSA *v5; // eax
  int v6; // edx
  ULONG v7; // esi
  struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v8; // [esp+0h] [ebp-8h]
  void *v9; // [esp+4h] [ebp-4h]

  v5 = (struct _DSA *)*((_DWORD *)this + 1);
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  if ( v6 == 1 )
  {
    v7 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v5, 0) + 1);
    CNotifySubclassWndProc::s_DestroyRegisterData(v8, v9);
    DSA_DeleteItem(*((HDSA *)this + 1), 0);
    SHChangeNotifyDeregister(v7);
  }
}
