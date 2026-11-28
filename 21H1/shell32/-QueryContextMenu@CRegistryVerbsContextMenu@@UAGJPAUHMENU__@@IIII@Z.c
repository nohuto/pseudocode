/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV?$CComPtr@UIAssociationElement@@@ATL@@PBU_ITEMIDLIST_ABSOLUTE@@PAU_QCMINFO@@IPAU_DCA@@QAIPAUIUnknown@@@Z @ 0x69928A9D (-HDXA_QueryContextMenu@@YGIPAU_DSA@@PAUIDataObject@@IQAPAUHKEY__@@QAV-$CComPtr@UIAssociationElem.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626 (-LoadShield@@YGJPAPAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x6990470E (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x699047CF (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z @ 0x69904A44 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z @ 0x6992165F (-_IsValuePresent@CRegistryVerbsContextMenu@@AAEHIPBG@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z @ 0x69921685 (-GetValue@CRegistryVerbArray@@QAEJHPBG0PAKPAX1@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ @ 0x69925DB0 (-_VerbCount@CRegistryVerbsContextMenu@@AAEIXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z @ 0x69B17746 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AAEJPAUHMENU__@@II@Z.c)
 *     ?SetBitmap@CRegistryVerbArray@@QAEXHPAUHBITMAP__@@@Z @ 0x69C2CF73 (-SetBitmap@CRegistryVerbArray@@QAEXHPAUHBITMAP__@@@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QAEXHIPAUIEnumExplorerCommand@@PAUHMENU__@@@Z @ 0x69C2CFA9 (-SetSubMenu@CRegistryVerbArray@@QAEXHIPAUIEnumExplorerCommand@@PAUHMENU__@@@Z.c)
 */

int __stdcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v6; // esi
  LSTATUS v7; // eax
  CRegistryVerbsContextMenu *v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  CRegistryVerbsContextMenu *v11; // ecx
  unsigned int *v12; // eax
  unsigned int v13; // eax
  bool ShouldConsiderCurrentFolderAsSelection; // al
  bool IsAsyncStateHandler; // al
  bool v17; // cl
  _DWORD **ItemPtr; // eax
  unsigned int v19; // ecx
  int v20; // esi
  _DWORD **v21; // eax
  unsigned int v22; // esi
  int v23; // eax
  int CachedImageIndexW; // esi
  int v25; // eax
  UINT v26; // eax
  LPWSTR v27; // eax
  _DWORD **v28; // eax
  int v29; // eax
  UINT fState; // ecx
  UINT v31; // esi
  HMENU v32; // esi
  unsigned int MenuIndexForCanonicalVerb; // eax
  _DWORD **v34; // eax
  HMENU PopupMenu; // esi
  unsigned int v36; // eax
  LPWSTR v37; // esi
  bool v38; // al
  _DWORD **v39; // eax
  UINT v40; // ecx
  bool v41; // al
  int v42; // eax
  __int16 v43; // ax
  HKEY v44; // [esp-18h] [ebp-1F4h]
  HKEY v45; // [esp-18h] [ebp-1F4h]
  LPWSTR v46; // [esp-10h] [ebp-1ECh]
  _BYTE v47[12]; // [esp-8h] [ebp-1E4h]
  HKEY v48; // [esp-4h] [ebp-1E0h]
  struct IShellItemArray *v49; // [esp+4h] [ebp-1D8h]
  int v50; // [esp+10h] [ebp-1CCh] BYREF
  int v51; // [esp+14h] [ebp-1C8h]
  HBITMAP v52; // [esp+18h] [ebp-1C4h] BYREF
  UINT uItem; // [esp+1Ch] [ebp-1C0h]
  LSTATUS v54; // [esp+20h] [ebp-1BCh]
  int v55; // [esp+24h] [ebp-1B8h]
  int v56; // [esp+28h] [ebp-1B4h]
  unsigned int v57; // [esp+2Ch] [ebp-1B0h]
  int v58; // [esp+30h] [ebp-1ACh]
  bool v59; // [esp+37h] [ebp-1A5h]
  HMENU hMenu; // [esp+38h] [ebp-1A4h]
  int v61; // [esp+3Ch] [ebp-1A0h]
  bool v62; // [esp+43h] [ebp-199h]
  bool inserted; // [esp+44h] [ebp-198h]
  bool v64; // [esp+45h] [ebp-197h]
  char v65; // [esp+46h] [ebp-196h]
  char v66; // [esp+47h] [ebp-195h]
  int i; // [esp+48h] [ebp-194h]
  char v68; // [esp+4Fh] [ebp-18Dh]
  MENUITEMINFOW mi; // [esp+50h] [ebp-18Ch] BYREF
  HKEY phkResult; // [esp+88h] [ebp-154h] BYREF
  void *ppvOut; // [esp+8Ch] [ebp-150h] BYREF
  char v72[4]; // [esp+90h] [ebp-14Ch] BYREF
  HMENU v73; // [esp+94h] [ebp-148h] BYREF
  unsigned int v74; // [esp+98h] [ebp-144h] BYREF
  int v75; // [esp+9Ch] [ebp-140h] BYREF
  unsigned int v76; // [esp+A0h] [ebp-13Ch] BYREF
  struct IShellItemArray *v77; // [esp+A4h] [ebp-138h] BYREF
  LPWSTR pszIconFile; // [esp+A8h] [ebp-134h] BYREF
  unsigned __int16 v79[80]; // [esp+ACh] [ebp-130h] BYREF
  WCHAR pszStr1[70]; // [esp+14Ch] [ebp-90h] BYREF
  int v81; // [esp+1D8h] [ebp-4h]

  v6 = a2;
  v44 = (HKEY)*((_DWORD *)this + 14);
  hMenu = a2;
  if ( SHQueryValueExW(v44, L"NoStaticDefaultVerb", 0, 0, 0, 0) )
  {
    v65 = 1;
  }
  else
  {
    v65 = 0;
    if ( (a6 & 1) != 0 )
      return 0;
  }
  v45 = (HKEY)*((_DWORD *)this + 14);
  uItem = a3;
  v58 = 0;
  v61 = 0;
  v55 = 0;
  v62 = 0;
  *((_DWORD *)this + 20) = a4;
  *((_DWORD *)this + 21) = a6;
  v7 = -SHQueryValueExW(v45, L"SeparatorBeforeAndAfter", 0, 0, 0, 0);
  v68 = 0;
  LOBYTE(v7) = v7 == 0;
  v54 = v7;
  if ( (unsigned int)a4 <= a5 )
  {
    v56 = 0;
    v8 = (CRegistryVerbsContextMenu *)((char *)this - 4);
    v9 = 0;
    i = 0;
    while ( 1 )
    {
      v10 = CRegistryVerbsContextMenu::_EnsureVerbs(v8, 0);
      v11 = (CRegistryVerbsContextMenu *)((char *)this - 4);
      if ( v10 >= 0 && (v12 = (unsigned int *)*((_DWORD *)v11 + 16)) != 0 )
        v13 = *v12;
      else
        v13 = 0;
      if ( v9 >= v13 )
      {
LABEL_91:
        v6 = hMenu;
        LOBYTE(v7) = v54;
        break;
      }
      v77 = 0;
      v81 = 0;
      ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                                 v11,
                                                 v9);
      CRegistryVerbsContextMenu::_GetShellItemArray(
        (CRegistryVerbsContextMenu *)((char *)this - 4),
        &v77,
        ShouldConsiderCurrentFolderAsSelection);
      IsAsyncStateHandler = CRegistryVerbsContextMenu::_IsAsyncStateHandler(
                              (CRegistryVerbsContextMenu *)((char *)this - 4),
                              v9);
      v64 = IsAsyncStateHandler;
      if ( (a6 & 0x4000) == 0 || !IsAsyncStateHandler )
      {
        v17 = CRegistryVerbsContextMenu::_IsDefaultVerb((CRegistryVerbsContextMenu *)((char *)this - 4), v9) != 0;
        v59 = v17;
        v57 = a6 & 1;
        if ( (a6 & 1) == 0 || !v64 && (v17 || GetMenuDefaultItem(hMenu, 0x400u, 0) == -1) )
        {
          g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
          IUnknown_SetSelection(*(struct IUnknown **)&v47[8], v49);
          ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
          (*(void (__thiscall **)(_DWORD, _DWORD *, unsigned int *))(*ItemPtr[34] + 36))(
            *(_DWORD *)(*ItemPtr[34] + 36),
            ItemPtr[34],
            &v76);
          if ( (v76 & 8) != 0 )
          {
            v20 = v61;
            InsertMenuW(hMenu, v61 + a3, 0xC00u, 0LL, *(LPCWSTR *)&v47[8]);
            v61 = v20 + 1;
            goto LABEL_89;
          }
          v9 = i;
          if ( CRegistryVerbsContextMenu::_GetMenuString((HDSA *)this - 1, i, a6, v79, v19) )
          {
            *(_DWORD *)&v47[4] = 44;
            mi.cbSize = 48;
            memset(&mi.fMask, 0, *(size_t *)&v47[4]);
            mi.fType = 0;
            mi.wID = (UINT)a4 + v9;
            mi.fMask = 323;
            HIDWORD(mi.dwItemData) = v79;
            mi.dwTypeData = (LPWSTR)80;
            if ( v57 )
              goto LABEL_32;
            pszIconFile = 0;
            LOBYTE(v81) = 1;
            v21 = (_DWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v9);
            if ( (*(int (__thiscall **)(_DWORD, _DWORD *, struct IShellItemArray *, LPWSTR *))(*v21[34] + 16))(
                   *(_DWORD *)(*v21[34] + 16),
                   v21[34],
                   v77,
                   &pszIconFile) < 0 )
            {
              if ( (v76 & 0x10) != 0 && (*((_DWORD *)this + 24) || LoadShield((_DWORD *)this + 24) >= 0) )
              {
                v26 = *((_DWORD *)this + 24);
                mi.fMask |= 0x80u;
                mi.cch = v26;
                v68 = 1;
              }
            }
            else
            {
              v22 = v76 & 0x10;
              v23 = PathParseIconLocationW(pszIconFile);
              CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v23, v22 != 0 ? 512 : 1024);
              if ( CachedImageIndexW != -1 )
              {
                v50 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
                v51 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 36);
                v25 = CreateBitmapFromIcon(0, CachedImageIndexW, v51, &v50, &v52);
                v9 = i;
                if ( v25 >= 0 )
                {
                  mi.fMask |= 0x80u;
                  mi.cch = (UINT)v52;
                  CRegistryVerbArray::SetBitmap((CRegistryVerbsContextMenu *)((char *)this + 60), i, v52);
                  v68 = 1;
                }
LABEL_31:
                LOBYTE(v81) = 2;
                v27 = pszIconFile;
                pszIconFile = 0;
                CoTaskMemFree(v27);
                LOBYTE(v81) = 0;
LABEL_32:
                mi.fState = 0;
                v28 = (_DWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v9);
                v29 = (*(int (__thiscall **)(_DWORD, _DWORD *, struct IShellItemArray *, bool, int *))(*v28[34] + 28))(
                        *(_DWORD *)(*v28[34] + 28),
                        v28[34],
                        v77,
                        ((a6 >> 10) & 1) == 0,
                        &v75);
                v57 = v29;
                if ( v29 < 0 )
                {
                  if ( v29 == -2147483638 )
                    mi.fState = 3;
                }
                else
                {
                  if ( (v75 & 1) != 0 )
                  {
                    fState = 3;
                    mi.fState = 3;
                  }
                  else
                  {
                    fState = mi.fState;
                  }
                  if ( (v75 & 4) != 0 )
                  {
                    v68 = 1;
                    v29 = v57;
                    mi.fState = v75 & 8 | fState;
                  }
                }
                v31 = v61 + a3;
                pszIconFile = (LPWSTR)(v61 + a3);
                if ( v29 >= 0 && (v75 & 2) == 0 || v29 == -2147483638 )
                {
                  v74 = 128;
                  v66 = 0;
                  if ( CRegistryVerbArray::GetValue((HDSA *)this + 15, i, 0, L"Position", 0, pszStr1, &v74) >= 0 )
                  {
                    if ( StrCmpICW(pszStr1, L"Bottom") )
                    {
                      pszIconFile = StrCmpICW(pszStr1, L"Top") != 0 ? (LPWSTR)v31 : 0;
                    }
                    else if ( IUnknown_QueryService(
                                *((IUnknown **)this + 8),
                                &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                                &_GUID_000214e4_0000_0000_c000_000000000046,
                                &ppvOut) >= 0 )
                    {
                      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, HBITMAP *))ppvOut)(
                             **(_DWORD **)ppvOut,
                             ppvOut,
                             &_GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                             &mi.hbmpItem + 1) >= 0 )
                      {
                        if ( (*(int (__thiscall **)(_DWORD, _DWORD, HMENU *, char *))(**((_DWORD **)&mi.hbmpItem + 1)
                                                                                    + 12))(
                               *(_DWORD *)(**((_DWORD **)&mi.hbmpItem + 1) + 12),
                               *((_DWORD *)&mi.hbmpItem + 1),
                               &v73,
                               v72) >= 0 )
                        {
                          v32 = hMenu;
                          MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                                        v73,
                                                        (struct IContextMenu *)L"properties",
                                                        *(unsigned int *)&v47[8],
                                                        (const unsigned __int16 *)v49);
                          if ( MenuIndexForCanonicalVerb == -1 )
                            pszIconFile = (LPWSTR)GetMenuItemCount(v32);
                          else
                            pszIconFile = (LPWSTR)(MenuIndexForCanonicalVerb - 1);
                          v66 = 1;
                        }
                        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)&mi.hbmpItem + 1) + 8))(
                          *(_DWORD *)(**((_DWORD **)&mi.hbmpItem + 1) + 8),
                          *((_DWORD *)&mi.hbmpItem + 1));
                      }
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(
                        *(_DWORD *)(*(_DWORD *)ppvOut + 8),
                        ppvOut);
                    }
                  }
                  if ( (v76 & 1) != 0 )
                  {
                    v34 = (_DWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), i);
                    if ( (*(int (__thiscall **)(_DWORD, _DWORD *, HBITMAP *))(*v34[34] + 40))(
                           *(_DWORD *)(*v34[34] + 40),
                           v34[34],
                           &mi.hbmpItem) >= 0 )
                    {
                      PopupMenu = CreatePopupMenu();
                      if ( PopupMenu )
                      {
                        v36 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 4));
                        *(_DWORD *)&v47[4] = &pszSubIdList;
                        phkResult = (HKEY)(v56 + v36);
                        *(_DWORD *)v47 = (char *)a4 + v56 + v36;
                        if ( InsertMenuW(PopupMenu, 0, 0x400u, *(UINT_PTR *)v47, *(LPCWSTR *)&v47[8]) )
                        {
                          CRegistryVerbArray::SetSubMenu(
                            (CRegistryVerbsContextMenu *)((char *)this + 60),
                            i,
                            (unsigned int)phkResult,
                            (IUnknown *)mi.hbmpItem,
                            PopupMenu);
                          mi.fMask |= 4u;
                          ++v55;
                          v56 += 16;
                          mi.hSubMenu = PopupMenu;
                        }
                        else
                        {
                          DestroyMenu(PopupMenu);
                        }
                      }
                      (*(void (__thiscall **)(_DWORD, HBITMAP))(*(_DWORD *)mi.hbmpItem + 8))(
                        *(_DWORD *)(*(_DWORD *)mi.hbmpItem + 8),
                        mi.hbmpItem);
                    }
                  }
                  if ( !v61 && (_BYTE)v54
                    || CRegistryVerbsContextMenu::_IsValuePresent(
                         (CRegistryVerbsContextMenu *)((char *)this - 4),
                         i,
                         L"SeparatorBefore") )
                  {
                    v46 = pszIconFile;
                    v37 = (LPWSTR)((char *)pszIconFile + 1);
                    pszIconFile = (LPWSTR)((char *)pszIconFile + 1);
                    InsertMenuW(hMenu, (UINT)v46, 0xC00u, 0LL, *(LPCWSTR *)&v47[8]);
                    if ( !v66 )
                      ++v61;
                  }
                  else
                  {
                    v37 = pszIconFile;
                  }
                  inserted = InsertMenuItemW(hMenu, (UINT)v37, 1, &mi);
                  if ( !v66 )
                    ++v61;
                  if ( !v58 )
                  {
                    uItem = (UINT)v37;
                    v62 = v64;
                  }
                  ++v58;
                  if ( CRegistryVerbsContextMenu::_IsValuePresent(
                         (CRegistryVerbsContextMenu *)((char *)this - 4),
                         i,
                         L"SeparatorAfter") )
                  {
                    InsertMenuW(hMenu, (UINT)v37 + 1, 0xC00u, 0LL, *(LPCWSTR *)&v47[8]);
                    if ( !v66 )
                      ++v61;
                  }
                  if ( v59 && v65 )
                    SetMenuDefaultItem(hMenu, (UINT)v37, 0x400u);
                  v38 = inserted;
                  if ( !inserted && mi.hSubMenu )
                  {
                    DestroyMenu(mi.hSubMenu);
                    v38 = inserted;
                  }
                  v9 = i;
                  if ( v57 != -2147483638
                    || !v38
                    || CRegistryVerbsContextMenu::_StartGetStateTask(
                         (CRegistryVerbsContextMenu *)((char *)this - 4),
                         a4,
                         (HKEY)((char *)a4 + i),
                         i) >= 0 )
                  {
                    goto LABEL_90;
                  }
                  v39 = (_DWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v9);
                  if ( (*(int (__thiscall **)(_DWORD, _DWORD *, struct IShellItemArray *, int, int *))(*v39[34] + 28))(
                         *(_DWORD *)(*v39[34] + 28),
                         v39[34],
                         v77,
                         1,
                         &v75) >= 0 )
                  {
                    v40 = (v75 & 3) != 0 ? mi.fState : 0;
                    mi.fState = v40;
                    v41 = (v75 & 3) == 0;
                    if ( (v75 & 4) != 0 )
                    {
                      v68 = 1;
                      v41 = 1;
                      mi.fState = v75 & 8 | v40;
                    }
                    if ( v41 )
                      SetMenuItemInfoW(hMenu, (UINT)pszIconFile, 1, &mi);
                  }
                }
LABEL_89:
                v9 = i;
                goto LABEL_90;
              }
            }
            v9 = i;
            goto LABEL_31;
          }
        }
      }
LABEL_90:
      v81 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v77);
      i = ++v9;
      v8 = (CRegistryVerbsContextMenu *)((char *)this - 4);
      if ( (unsigned int)a4 + v9 > a5 )
        goto LABEL_91;
    }
  }
  if ( (_BYTE)v7 && v58 )
    InsertMenuW(v6, a3 + v61, 0xC00u, 0LL, *(LPCWSTR *)&v47[8]);
  if ( v68 )
    SHEnableMenuCheckMarkOrBmp(v6);
  if ( v58
    && GetMenuDefaultItem(v6, 0x400u, 0) == -1
    && (a6 & 0x2020) == 0
    && v65
    && !v62
    && !CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)((char *)this - 4), 0, L"NeverDefault") )
  {
    v42 = *((_DWORD *)this + 18);
    if ( !v42 )
    {
      if ( RegOpenKeyExW(*((HKEY *)this + 14), L"ShellFolder", 0, 0x20019u, &phkResult) )
      {
        *((_DWORD *)this + 18) = 1;
        v42 = 1;
      }
      else
      {
        v48 = phkResult;
        *((_DWORD *)this + 18) = 2;
        RegCloseKey(v48);
        v42 = *((_DWORD *)this + 18);
      }
    }
    if ( v42 == 1 )
      SetMenuDefaultItem(v6, uItem, 0x400u);
  }
  v43 = CRegistryVerbsContextMenu::_VerbCount((CRegistryVerbsContextMenu *)((char *)this - 4));
  return (unsigned __int16)(16 * v55 + v43);
}
