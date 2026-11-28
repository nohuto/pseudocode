/*
 * XREFs of ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18053C41C
 * Callers:
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180563B88 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180573E00 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x180074CA0 (SHChangeNotifyDeregister.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     ?s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z @ 0x18053C484 (-s_DestroyRegisterData@CNotifySubclassWndProc@@CAHPEAUNOTIFYREGISTERDATA@1@PEAX@Z.c)
 */

void __fastcall CNotifySubclassWndProc::_UnregisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int v4; // eax
  struct _DSA *v5; // rcx
  struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  ULONG v7; // ebx

  v4 = 0;
  v5 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v5 )
    v4 = *(_DWORD *)v5;
  if ( v4 == 1 )
  {
    ItemPtr = (struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)g_pfn_DSA_GetItemPtr(v5, 0);
    v7 = *((_DWORD *)ItemPtr + 2);
    CNotifySubclassWndProc::s_DestroyRegisterData(ItemPtr, this);
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 1), 0);
    SHChangeNotifyDeregister(v7);
  }
}
