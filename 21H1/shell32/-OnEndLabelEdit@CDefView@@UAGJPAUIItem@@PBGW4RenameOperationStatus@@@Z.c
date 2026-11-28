/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z @ 0x69A430E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA (-_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddToRecentDocs@CDefView@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69A47ED4 (-_AddToRecentDocs@CDefView@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892 (-_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CDefView::OnEndLabelEdit(int a1, struct IItem *a2, _WORD *a3, int a4)
{
  BOOL v4; // ebx
  int v5; // edi
  unsigned int v6; // eax
  struct _ITEMID_CHILD *v8; // [esp-4h] [ebp-34h]
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-30h]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [esp+4h] [ebp-2Ch]
  void *ppvOut; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-18h] BYREF
  struct _ITEMID_CHILD *v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v4 = 0;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 276) & 0xFFFFFFDF;
  pv = a3;
  *(_DWORD *)(a1 + 276) = v6;
  v13[0] = 0;
  v14 = 0;
  if ( a3 && *a3 )
  {
    ppvOut = 0;
    LOBYTE(v14) = 1;
    if ( (v6 & 0x100000) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppvOut);
      v4 = IUnknown_QueryService(
             *(IUnknown **)(a1 - 100),
             (const GUID *const)&SID_SNavigateOnNew,
             &_GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0;
    }
    v5 = CDefView::_ExecuteRename((CDefView *)(a1 - 176), a2, (const unsigned __int16 *)pv, (unsigned int)v13, v13);
    if ( v5 >= 0 && v13[0] )
    {
      if ( v4 )
      {
        pv = 0;
        LOBYTE(v14) = 2;
        if ( SHILCombine(
               (const ITEMIDLIST *)v13[0],
               *(const ITEMIDLIST **)(a1 + 232),
               (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
               v9,
               v10) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 176), (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
        LOBYTE(v14) = 3;
        CoTaskMemFree(pv);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 176), v13[0], 0x19u, (void *)1, 0);
      }
    }
    LOBYTE(v14) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppvOut);
  }
  SafeRelease<IFolderFilter>((int *)(a1 + 152));
  if ( v5 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 176), v13[0]);
  v14 = 4;
  v8 = v13[0];
  v13[0] = 0;
  CoTaskMemFree(v8);
  return v5;
}
