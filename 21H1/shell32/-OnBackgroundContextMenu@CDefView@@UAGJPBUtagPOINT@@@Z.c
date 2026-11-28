/*
 * XREFs of ?OnBackgroundContextMenu@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A42810
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69A3EDF0 (-GetGroupBy@CDefView@@UAGJPAU_tagpropertykey@@PAH@Z.c)
 *     ?IsItemAGroupOrRoot@@YGHPAUIItem@@0@Z @ 0x69A415ED (-IsItemAGroupOrRoot@@YGHPAUIItem@@0@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AAEHXZ @ 0x69A418A5 (-IsSafeToDefaultVerb@CDefView@@AAEHXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 */

int __stdcall CDefView::OnBackgroundContextMenu(CDefView *this, struct tagPOINT *a2)
{
  struct tagPOINT *v2; // esi
  CDefView *v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, tagPOINT *, int, IUnknown **); // ecx
  HCURSOR v6[2]; // [esp+10h] [ebp-4Ch] BYREF
  const struct tagPOINT *v7; // [esp+18h] [ebp-44h]
  IUnknown *punk[2]; // [esp+1Ch] [ebp-40h] BYREF
  struct IUnknown *v9; // [esp+24h] [ebp-38h] BYREF
  struct _tagpropertykey v10; // [esp+28h] [ebp-34h] BYREF
  tagPOINT Point; // [esp+3Ch] [ebp-20h] BYREF
  void *v12; // [esp+44h] [ebp-18h] BYREF
  IUnknown *ppunk[4]; // [esp+48h] [ebp-14h] BYREF
  int v14; // [esp+58h] [ebp-4h]

  v2 = a2;
  v7 = a2;
  v3 = (CDefView *)((char *)this - 176);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)((char *)this - 176)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v6, *((struct IUnknown **)this - 25));
    v14 = 0;
    if ( CDefView::GetGroupBy((CDefView *)((char *)this - 172), &v10, 0) >= 0
      && operator==(&v10, PKEY_ItemSearchLocation) )
    {
      Point = *a2;
      ScreenToClient(*((HWND *)this + 45), &Point);
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, tagPOINT *, int, IUnknown **))(**((_DWORD **)this + 151) + 60);
      if ( v4(v4, *((_DWORD *)this + 151), &Point, 1, punk) >= 0 && punk[0] )
      {
        ppunk[0] = 0;
        LOBYTE(v14) = 1;
        if ( IsItemAGroupOrRoot(punk[0]) )
          IUnknown_Set(ppunk, punk[0]);
        else
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, GUID *, IUnknown **))punk[0]->__vftable[3].AddRef)(
            punk[0]->__vftable[3].AddRef,
            punk[0],
            &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
            ppunk);
        if ( ppunk[0] )
        {
          v12 = 0;
          LOBYTE(v14) = 2;
          if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int *, GUID *, void **))ppunk[0]->__vftable[3].QueryInterface)(
                 ppunk[0]->__vftable[3].QueryInterface,
                 ppunk[0],
                 IHID_RootScopeItem,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v12) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)v12 + 12))(
              *(_DWORD *)(*(_DWORD *)v12 + 12),
              v12,
              0,
              &BHID_SFObject,
              &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
              (char *)this + 172);
          LOBYTE(v14) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
        }
        SafeRelease<IFolderFilter>((int *)punk);
        punk[1] = (IUnknown *)-1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppunk);
      }
      v2 = (struct tagPOINT *)v7;
    }
    v14 = -1;
    CAutoWaitCursor::~CAutoWaitCursor(v6);
    CDefView::GetItemObject(v3, 0, &_GUID_000214e4_0000_0000_c000_000000000046, (void **)&v9);
    if ( v9 )
    {
      CDefView::_DoContextMenuPopup(v3, v9, 0x20u, *v2);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v9->Release)(v9->Release, v9);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 43);
  }
  return 0;
}
