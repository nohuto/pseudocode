/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z @ 0x698B272F (-_InitFileCommands@CDefFolderMenu@@AAEKPAUHMENU__@@II@Z.c)
 *     _Def_InitEditCommands@24 @ 0x698B2830 (_Def_InitEditCommands@24.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AAEJXZ @ 0x698DB986 (-_InitDropTarget@CDefFolderMenu@@AAEJXZ.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ @ 0x698FDABE (-_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ.c)
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV?$CDSA@I@@H@Z @ 0x69904D8B (-_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV-$CDSA@I@@H@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z @ 0x69933ABB (-_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z.c)
 *     ?_IsResourceVerbBeingInvoked@CDefFolderMenu@@AAE?AW4TRIBIT@@XZ @ 0x6994A843 (-_IsResourceVerbBeingInvoked@CDefFolderMenu@@AAE-AW4TRIBIT@@XZ.c)
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     _SHPrettyMenuForDefcm@20 @ 0x6995D55A (_SHPrettyMenuForDefcm@20.c)
 *     _SHPrepareMenuForDefcm@20 @ 0x6996A535 (_SHPrepareMenuForDefcm@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z @ 0x69A781CA (-_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z.c)
 */

int __stdcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        HMENU a2,
        IUnknown *item,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  _DWORD **v6; // ecx
  unsigned int hbmpItem; // ebx
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, unsigned int, HBITMAP *); // ecx
  HMENU v9; // esi
  int MenuPosFromID; // eax
  char inited; // al
  IUnknown *v12; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  int (__thiscall *v16)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, unsigned int, int *); // ecx
  int v17; // ecx
  unsigned int v18; // eax
  bool v19; // zf
  HMENU v20; // esi
  BOOL v21; // eax
  PVOID ItemPtr; // eax
  IUnknown *v23; // edx
  int v24; // ecx
  CDefFolderMenu *v25; // eax
  UINT MenuDefaultItem; // eax
  void (__thiscall *v27)(_DWORD, _DWORD, _DWORD, _DWORD, int, int, unsigned int, int *); // ecx
  HMENU v28; // esi
  HMENU v29; // ecx
  UINT v30; // eax
  int v31; // esi
  int v33; // [esp-10h] [ebp-98h]
  size_t v34; // [esp-4h] [ebp-8Ch]
  int v35; // [esp-4h] [ebp-8Ch]
  const WCHAR *v36; // [esp+0h] [ebp-88h]
  _BYTE v37[8]; // [esp+10h] [ebp-78h] BYREF
  int v38; // [esp+18h] [ebp-70h]
  int v39; // [esp+1Ch] [ebp-6Ch]
  int v40; // [esp+20h] [ebp-68h]
  HMENU hmenu; // [esp+24h] [ebp-64h]
  int v42; // [esp+28h] [ebp-60h] BYREF
  IUnknown *v43; // [esp+2Ch] [ebp-5Ch]
  unsigned int ContextMenu; // [esp+30h] [ebp-58h]
  unsigned int v45; // [esp+34h] [ebp-54h]
  char *v46; // [esp+38h] [ebp-50h]
  tagMENUITEMINFOW mii; // [esp+3Ch] [ebp-4Ch] BYREF
  IUnknown *punk[4]; // [esp+74h] [ebp-14h] BYREF
  int v49; // [esp+84h] [ebp-4h]

  v43 = item;
  v6 = (_DWORD **)*((_DWORD *)this + 32);
  ContextMenu = a4;
  hmenu = a2;
  v42 = (int)a2;
  v45 = a5;
  v46 = 0;
  if ( v6 && !*((_DWORD *)this + 34) )
  {
    punk[0] = 0;
    v49 = 1;
    *((_DWORD *)&mii.hbmpItem + 1) = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, HBITMAP *))**v6)(
           **v6,
           v6,
           &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
           &mii.hbmpItem + 1) >= 0
      && (*(int (__thiscall **)(_DWORD, _DWORD, IUnknown **))(**((_DWORD **)&mii.hbmpItem + 1) + 16))(
           *(_DWORD *)(**((_DWORD **)&mii.hbmpItem + 1) + 16),
           *((_DWORD *)&mii.hbmpItem + 1),
           punk) >= 0 )
    {
      IUnknown_SetSite(punk[0], *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 8));
    if ( punk[0] )
      IUnknown_SetSite(punk[0], 0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&mii.hbmpItem + 1);
    v49 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v37, *((struct IUnknown **)this - 1));
  hbmpItem = a6;
  v49 = 2;
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, unsigned int, HBITMAP *))(**((_DWORD **)this + 13)
                                                                                                  + 12);
  if ( v8(
         v8,
         *((_DWORD *)this + 13),
         *((_DWORD *)this + 17),
         *((_DWORD *)this + 18),
         *((_DWORD *)this + 14),
         18,
         a6,
         &mii.hbmpItem) >= 0 )
    hbmpItem = (unsigned int)mii.hbmpItem;
  if ( (*((_DWORD *)this + 174) & 0x400) != 0 )
    hbmpItem |= 0x4000u;
  v9 = hmenu;
  *((_DWORD *)this + 20) = a5;
  *((_DWORD *)this + 19) = a4;
  *((_DWORD *)this + 163) = v9;
  *((_DWORD *)this + 164) = hbmpItem;
  v38 = SHPrepareMenuForDefcm(v9, (UINT)item, hbmpItem, a4, a5);
  if ( a5 - 5 > a4 )
  {
    *((_DWORD *)this + 173) = 1;
    *((_DWORD *)this + 171) = 0;
    *((_DWORD *)this + 170) = a5 - 1;
    *((_DWORD *)this + 169) = 2;
    v46 = (char *)this + 676;
    *((_DWORD *)this + 172) = a5 - 2;
    v45 = a5 - 5;
  }
  if ( !*((_DWORD *)this + 14)
    || (hbmpItem & 0x10002) != 0
    || (*((_BYTE *)this + 696) & 0x20) != 0
    || CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 8) == 2 )
  {
    goto LABEL_29;
  }
  v40 = hbmpItem & 1;
  if ( (hbmpItem & 1) == 0 )
  {
    SafeRelease<IFolderFilter>((int *)this + 12);
    CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)((char *)this - 8));
  }
  *((_DWORD *)&mii.hbmpItem + 1) = ContextMenu;
  punk[0] = v43;
  MenuPosFromID = GetMenuPosFromID(v9, a5 - 1);
  v39 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    v43 = (IUnknown *)(MenuPosFromID + 1);
  CDefFolderMenu_MergeMenu(g_hinst, 211, 0, &v42);
  ContextMenu = *((_DWORD *)&mii.hbmpItem + 1);
  if ( v39 != -1 )
    v43 = (IUnknown *)(v39 - 1);
  CDefFolderMenu_MergeMenu(g_hinst, 210, 0, &v42);
  v43 = punk[0];
  punk[0] = (IUnknown *)ContextMenu;
  if ( *((_DWORD *)&mii.hbmpItem + 1) > ContextMenu )
  {
    punk[0] = *((IUnknown **)&mii.hbmpItem + 1);
    ContextMenu = *((_DWORD *)&mii.hbmpItem + 1);
  }
  if ( !v40 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 8), v9, a4, hbmpItem);
    Def_InitEditCommands(inited, (int)v9, a4, *((_DWORD *)this + 12), (HMENU)2, *((_DWORD *)this - 1));
LABEL_29:
    v12 = (IUnknown *)ContextMenu;
    punk[0] = (IUnknown *)ContextMenu;
    goto LABEL_31;
  }
  v12 = punk[0];
LABEL_31:
  v13 = *((_DWORD *)this + 13);
  *((_DWORD *)this + 21) = (char *)v12 - a4;
  v14 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, int, unsigned int, int *))(*(_DWORD *)v13 + 12))(
          *(_DWORD *)(*(_DWORD *)v13 + 12),
          v13,
          *((_DWORD *)this + 17),
          *((_DWORD *)this + 18),
          *((_DWORD *)this + 14),
          1,
          hbmpItem,
          &v42);
  if ( v14 == 1 )
  {
    v39 = 1;
LABEL_33:
    *((_DWORD *)&mii.hbmpItem + 1) = 0;
    goto LABEL_34;
  }
  v39 = 0;
  if ( v14 )
    goto LABEL_33;
  *((_DWORD *)&mii.hbmpItem + 1) = 1;
LABEL_34:
  v40 = ContextMenu;
  ContextMenu = (unsigned int)punk[0];
  punk[0] = v43;
  v15 = GetMenuPosFromID(hmenu, a5 - 1);
  if ( v15 != -1 )
    v43 = (IUnknown *)(v15 + 1);
  v16 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, unsigned int, int *))(**((_DWORD **)this + 13)
                                                                                               + 12);
  v17 = v16(
          v16,
          *((_DWORD *)this + 13),
          *((_DWORD *)this + 17),
          *((_DWORD *)this + 18),
          *((_DWORD *)this + 14),
          17,
          hbmpItem,
          &v42);
  if ( !v39 && !*((_DWORD *)&mii.hbmpItem + 1) )
    *((_DWORD *)&mii.hbmpItem + 1) = v17 == 0;
  v18 = ContextMenu;
  if ( v40 > ContextMenu )
  {
    v18 = v40;
    ContextMenu = v40;
  }
  v19 = *((_BYTE *)this + 696) >= 0;
  v43 = punk[0];
  *((_DWORD *)this + 22) = v18 - a4;
  if ( !v19
    || (hbmpItem & 8) != 0 && (*((_DWORD *)this + 14) || *((_DWORD *)this + 17) || !*((_DWORD *)this + 34))
    || CDefFolderMenu::_IsResourceVerbBeingInvoked((char *)this - 8) == 1 )
  {
    v20 = hmenu;
  }
  else
  {
    LODWORD(v34) = 44;
    mii.cbSize = 48;
    memset(&mii.fMask, 0, v34);
    mii.fMask = 16;
    v20 = hmenu;
    if ( GetMenuItemInfoW(hmenu, (UINT)item, 1, &mii) && (mii.fType & 0x800) == 0 )
      InsertMenuW(v20, (UINT)item, 0xC00u, 0xFFFFFFFFuLL, v36);
    punk[0] = 0;
    if ( CDSA_Base<unsigned long>::Create((HDSA *)punk, 5) )
    {
      if ( (*((_DWORD *)this + 174) & 0x100) == 0 )
      {
        DSA_DeleteAllItems(*((HDSA *)this + 28));
        v21 = *((_DWORD *)&mii.hbmpItem + 1) && (*((_BYTE *)this + 696) & 8) == 0;
        CDefFolderMenu::_AddHandlersToDCA((int)this - 8, (HDSA *)punk, v21);
      }
      HDXA_DeleteAll(*((HDSA *)this + 27));
      v40 = *((_DWORD *)this + 33);
      ItemPtr = g_pfn_DSA_GetItemPtr((HDSA)punk[0], 0);
      v23 = (IUnknown *)*((_DWORD *)this + 14);
      if ( v23 )
        v24 = 0;
      else
        v24 = *((_DWORD *)this + 29);
      ContextMenu = HDXA_QueryContextMenu(
                      *((struct _DSA **)this + 27),
                      v23,
                      *((_DWORD *)this + 34),
                      (int)this + 140,
                      (int)this + 396,
                      v24,
                      (int)&v42,
                      hbmpItem,
                      *((HDSA *)this + 28),
                      (int)ItemPtr,
                      (IUnknown *)v40);
      *((_DWORD *)this + 23) = ContextMenu - a4;
      CDSA_Base<tagITEMKEY>::Destroy((HDSA *)punk);
    }
  }
  if ( *((_DWORD *)this + 14) && (hbmpItem & 0x20) == 0 && GetMenuDefaultItem(v20, 0x400u, 0) == -1 )
  {
    v25 = (CDefFolderMenu *)((char *)this - 8);
    if ( (hbmpItem & 1) != 0 )
    {
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 8), v20, a4, hbmpItem);
      v25 = (CDefFolderMenu *)((char *)this - 8);
    }
    CDefFolderMenu::_SetMenuDefault(v25, v20, a4, ContextMenu);
  }
  MenuDefaultItem = GetMenuDefaultItem(v20, 0, 0);
  v33 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 25) = MenuDefaultItem - a4;
  v27 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, int, unsigned int, int *))(**((_DWORD **)this + 13)
                                                                                             + 12);
  v27(v27, *((_DWORD *)this + 13), *((_DWORD *)this + 17), *((_DWORD *)this + 18), v33, 10, hbmpItem, &v42);
  v35 = v38;
  v28 = hmenu;
  v29 = hmenu;
  *((_DWORD *)this + 24) = ContextMenu - a4;
  SHPrettyMenuForDefcm(v29, a4, a5, v35);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 8), v28, a4, ContextMenu);
  if ( (hbmpItem & 1) == 0 || (v30 = GetMenuDefaultItem(v28, 0x400u, 0), v31 = -2147023741, v30 != -1) )
    v31 = *((unsigned __int16 *)this + 48);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v37);
  return v31;
}
