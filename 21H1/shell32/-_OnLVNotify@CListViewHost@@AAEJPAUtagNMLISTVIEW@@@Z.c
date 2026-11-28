/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AAEXXZ @ 0x699491BE (-_FocusOnSomething@CListViewHost@@AAEXXZ.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243 (-_StartListViewDoneEvent@CListViewHost@@AAEXXZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z @ 0x699628EB (-_OnIdealImageUnavailable@CListViewHost@@AAEJPAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 *     _IListView_GetSelectedCount@4 @ 0x6996BCD2 (_IListView_GetSelectedCount@4.c)
 *     ?_HandleKeyDown@CListViewHost@@AAEXPBUtagLVKEYDOWN@@@Z @ 0x69977CC5 (-_HandleKeyDown@CListViewHost@@AAEXPBUtagLVKEYDOWN@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetRegColor@@YGKKPBGPAK@Z @ 0x69C022A7 (-GetRegColor@@YGKKPBGPAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AAEXI@Z @ 0x69C04291 (-_DoColumnClicked@CListViewHost@@AAEXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307 (-_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04418 (-_DoColumnOverflowMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AAEKPAUIItem@@K@Z @ 0x69C04F01 (-_GetItemAttributes@CListViewHost@@AAEKPAUIItem@@K@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z @ 0x69C0547B (-_OnBeginLabelEdit@CListViewHost@@AAEJPBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z @ 0x69C0567C (-_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AAEXXZ @ 0x69C05721 (-_OnClearSelection@CListViewHost@@AAEXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x69C058FF (-_OnEndLabelEdit@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z @ 0x69C05A4A (-_OnGetInfoTip@CListViewHost@@AAEXPAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAGH@Z @ 0x69C05DBD (-_PropVariantToText@CListViewHost@@AAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAGH@Z.c)
 *     _IListView_GetItemState@16 @ 0x69CBFCDE (_IListView_GetItemState@16.c)
 */

int __thiscall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagLVKEYDOWN *a2)
{
  int v3; // esi
  unsigned int idFrom; // eax
  int v5; // eax
  _DWORD **v6; // ecx
  _DWORD **v7; // ecx
  int v8; // ecx
  void *v9; // ecx
  int ItemCount; // ecx
  char *v11; // eax
  struct IListControlHost *v12; // eax
  _WORD *v13; // ecx
  _WORD *v14; // edx
  int result; // eax
  int *v17; // ecx
  _DWORD *ItemPtr; // edx
  int v19; // ecx
  void (__thiscall *v20)(_DWORD, _DWORD, _DWORD, int, int); // ecx
  signed int i; // esi
  HWND v22; // eax
  LONG v23; // eax
  int v24; // edi
  int v25; // ecx
  signed int idFrom_high; // edx
  void (__thiscall *v27)(_DWORD, _DWORD, int, int, int, _DWORD); // ecx
  void (__thiscall *v28)(_DWORD, _DWORD, _DWORD, int, int, int); // ecx
  CListViewHost *v29; // ecx
  unsigned int ItemAttributes; // eax
  LONG RegColor; // eax
  __int128 v32; // [esp-8h] [ebp-274h]
  int v33; // [esp-8h] [ebp-274h]
  int v34; // [esp+10h] [ebp-25Ch]
  int v35; // [esp+10h] [ebp-25Ch]
  struct IListControlHost *v36; // [esp+14h] [ebp-258h]
  HWND hWnd; // [esp+18h] [ebp-254h] BYREF
  PROPERTYKEY propkey; // [esp+1Ch] [ebp-250h] BYREF
  tagPOINT Point; // [esp+30h] [ebp-23Ch] BYREF
  struct IListControlHost *v40; // [esp+38h] [ebp-234h] BYREF
  struct IListControlHost *v41; // [esp+3Ch] [ebp-230h] BYREF
  PROPVARIANT pvar; // [esp+40h] [ebp-22Ch] BYREF
  WCHAR String1[268]; // [esp+50h] [ebp-21Ch] BYREF
  int v44; // [esp+268h] [ebp-4h]

  v3 = 0;
  v36 = 0;
  idFrom = a2->hdr.idFrom;
  if ( idFrom <= 0xFFFFFF8D )
  {
    if ( idFrom == -115 )
    {
      if ( (*((_DWORD *)this + 123) & 0x2000) == 0 && ((LOBYTE(a2->wVKey) ^ *((_BYTE *)&a2->hdr.code + 4)) & 3) != 0 )
      {
        for ( i = HIDWORD(a2->hdr.idFrom); i <= (signed int)a2->hdr.code; ++i )
          CListViewHost::_OnSelectionChange(this, i, *(_DWORD *)&a2->wVKey, *(&a2->hdr.code + 1));
      }
    }
    else
    {
      switch ( idFrom )
      {
        case 0xFFFFFF43:
          if ( (*((_DWORD *)this + 153) & 0x8000000) != 0 && IListView_GetSelectedCount(*((void **)this + 128)) > 0 )
          {
            if ( HIDWORD(a2->hdr.idFrom) == 1 )
            {
              WinSqmIncrementDWORD(0, 1445, 1);
            }
            else if ( HIDWORD(a2->hdr.idFrom) == 2 )
            {
              WinSqmIncrementDWORD(0, 1446, 1);
            }
          }
          return (int)v36;
        case 0xFFFFFF44:
          if ( ((LOBYTE(a2->hdr.code) ^ *((_BYTE *)&a2->hdr.code + 4)) & 3) != 0 )
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), HIDWORD(a2->hdr.idFrom));
            if ( ItemPtr )
            {
              if ( (a2->hdr.code & 1) != 0 )
                v19 = 1;
              else
                v19 = 2 * ((a2->hdr.code & 2) == 0) + 2;
              v33 = v19;
              v20 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))(**((_DWORD **)this + 156) + 176);
              v20(v20, *((_DWORD *)this + 156), ItemPtr[1], v33, 7);
            }
          }
          return (int)v36;
        case 0xFFFFFF46:
          return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
        case 0xFFFFFF4B:
          SetTimer(*((HWND *)this + 120), 0xFA00000004uLL, 0, (TIMERPROC)DWORD2(v32));
          return (int)v36;
        case 0xFFFFFF4C:
          v5 = *((_DWORD *)this + 123);
          if ( (v5 & 0x400) == 0 )
          {
            v41 = 0;
            *((_DWORD *)this + 123) = v5 | 0x400;
            v44 = 1;
            v6 = (_DWORD **)*((_DWORD *)this + 132);
            if ( v6
              && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IListControlHost **))**v6)(
                   **v6,
                   v6,
                   &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
                   &v41) >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, struct IListControlHost *, int))(*(_DWORD *)v41 + 68))(
                *(_DWORD *)(*(_DWORD *)v41 + 68),
                v41,
                1);
            }
            v7 = (_DWORD **)*((_DWORD *)this + 134);
            if ( v7 )
            {
              v40 = 0;
              LOBYTE(v44) = 2;
              if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IListControlHost **))**v7)(
                     **v7,
                     v7,
                     &_GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                     &v40) >= 0 )
                (*(void (__thiscall **)(_DWORD, struct IListControlHost *, int))(*(_DWORD *)v40 + 40))(
                  *(_DWORD *)(*(_DWORD *)v40 + 40),
                  v40,
                  1);
              LOBYTE(v44) = 1;
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v40);
            }
            DWORD1(v32) = 4;
            KillTimer(*((HWND *)this + 120), *(UINT_PTR *)((char *)&v32 + 4));
            *((_DWORD *)this + 123) &= ~0x800u;
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v8,
                (const EVENT_DESCRIPTOR *)Shell32_DefView_Scroll_Info,
                v8,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&pvar);
            CListViewHost::_StartListViewDoneEvent(this);
            v44 = -1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v41);
          }
          TrackOperation(*((IUnknown **)this + 1), (int)L"ViewScroll", 1, 0);
          return (int)v36;
        case 0xFFFFFF4D:
          v36 = (struct IListControlHost *)-1;
          if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, PROPERTYKEY *))(**((_DWORD **)this + 156) + 104))(
                 *(_DWORD *)(**((_DWORD **)this + 156) + 104),
                 *((_DWORD *)this + 156),
                 0,
                 0,
                 &propkey) < 0 )
            return (int)v36;
          v9 = (void *)*((_DWORD *)this + 128);
          v40 = (struct IListControlHost *)(HIDWORD(a2->hdr.idFrom) - 1);
          ItemCount = IListView_GetItemCount(v9);
          v34 = ItemCount;
          v11 = 0;
          hWnd = 0;
          break;
        case 0xFFFFFF4F:
          return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF50:
          return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF51:
          return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
        case 0xFFFFFF5A:
          if ( (*(int (__thiscall **)(_DWORD, _DWORD, HWND *))(**((_DWORD **)this + 128) + 260))(
                 *(_DWORD *)(**((_DWORD **)this + 128) + 260),
                 *((_DWORD *)this + 128),
                 &hWnd) >= 0 )
          {
            memset(&pvar, 0, sizeof(pvar));
            DWORD1(v32) = &pvar;
            LODWORD(v32) = 0;
            SendMessageW(hWnd, 0x121Au, v32, *((LPARAM *)&v32 + 1));
            Point.x = pvar.lVal;
            Point.y = pvar.decVal.Hi32;
            ClientToScreen(hWnd, &Point);
            CListViewHost::_DoColumnOverflowMenu(this, a2->hdr.code, &Point);
          }
          return (int)v36;
        case 0xFFFFFF5C:
          CListViewHost::_DoColumnHeaderMenu(this, a2->hdr.code, 0);
          return (int)v36;
        case 0xFFFFFF5F:
          if ( (*((_BYTE *)this + 612) & 0x20) != 0 || (a2->hdr.idFrom & 0x100000000LL) == 0 )
            return (int)v36;
          v41 = 0;
          v44 = 7;
          if ( CListViewHost::_GetHost(this, &v41) >= 0 )
            v36 = (struct IListControlHost *)((*(int (__thiscall **)(_DWORD, struct IListControlHost *, UINT, UINT))(*(_DWORD *)v41 + 56))(
                                                *(_DWORD *)(*(_DWORD *)v41 + 56),
                                                v41,
                                                *(UINT *)((char *)&a2[1].hdr.hwndFrom + 2),
                                                *(UINT *)((char *)&a2[1].hdr.hwndFrom + 6)) >= 0);
          goto LABEL_52;
        case 0xFFFFFF62:
          CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
          return (int)v36;
        case 0xFFFFFF65:
          CListViewHost::_HandleKeyDown(this, a2);
          return (int)v36;
        default:
          return (int)v36;
      }
      do
      {
        if ( (int)v11 >= ItemCount )
          break;
        v12 = (struct IListControlHost *)((char *)v40 + 1);
        v40 = v12;
        if ( v12 == (struct IListControlHost *)ItemCount )
        {
          if ( (a2->hdr.code & 0x20) == 0 )
            return (int)v36;
          v12 = 0;
          v40 = 0;
        }
        v41 = 0;
        v44 = 6;
        if ( CListViewHost::_GetItem(this, (unsigned int)v12, &v41) >= 0
          && (*(int (__thiscall **)(_DWORD, struct IListControlHost *, _DWORD, PROPERTYKEY *, PROPVARIANT *, LONG *))(*(_DWORD *)v41 + 12))(
               *(_DWORD *)(*(_DWORD *)v41 + 12),
               v41,
               0,
               &propkey,
               &pvar,
               &Point.y) >= 0 )
        {
          if ( CListViewHost::_PropVariantToText(this, &propkey, &pvar, String1, 0x104u) >= 0 )
          {
            v13 = (_WORD *)*(&a2->hdr.code + 1);
            v14 = v13 + 1;
            while ( *v13++ )
              ;
            if ( IntlStrEqWorkerW(0, String1, *((LPCWSTR *)&a2->hdr.code + 1), v13 - v14)
              || !lstrcmpiW(String1, *((LPCWSTR *)&a2->hdr.code + 1)) )
            {
              v36 = v40;
            }
          }
          PropVariantClear(&pvar);
        }
        v44 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v41);
        ItemCount = v34;
        v11 = (char *)hWnd + 1;
        hWnd = (HWND)((char *)hWnd + 1);
      }
      while ( v36 == (struct IListControlHost *)-1 );
    }
    return (int)v36;
  }
  if ( idFrom > 0xFFFFFF9B )
  {
    if ( idFrom == -100 )
    {
      if ( (*((_BYTE *)this + 492) & 2) != 0 )
        return 1;
      return (int)v36;
    }
    if ( idFrom != -12 )
    {
      if ( idFrom <= 0xFFFFFFF7 )
        return (int)v36;
      if ( idFrom > 0xFFFFFFF9 )
      {
        if ( idFrom == -5 && GetKeyState(16) < 0 )
        {
          idFrom_high = HIDWORD(a2->hdr.idFrom);
          if ( idFrom_high >= 0 && !IListView_GetItemState(*((void **)this + 128), idFrom_high, v25, v25) )
          {
            v27 = *(void (__thiscall **)(_DWORD, _DWORD, int, int, int, _DWORD))(**((_DWORD **)this + 128) + 80);
            v27(v27, *((_DWORD *)this + 128), -1, -1, 2, 0);
            v28 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int, int))(**((_DWORD **)this + 128) + 80);
            v28(v28, *((_DWORD *)this + 128), HIDWORD(a2->hdr.idFrom), -1, 2, 2);
          }
        }
        return (int)v36;
      }
      v41 = 0;
      v44 = 0;
      if ( CListViewHost::_GetHost(this, &v41) >= 0 )
        (*(void (__thiscall **)(_DWORD, struct IListControlHost *, bool))(*(_DWORD *)v41 + 96))(
          *(_DWORD *)(*(_DWORD *)v41 + 96),
          v41,
          LODWORD(a2->hdr.idFrom) == -7);
      if ( LODWORD(a2->hdr.idFrom) == -7 )
        CListViewHost::_FocusOnSomething(this);
LABEL_52:
      v17 = (int *)&v41;
LABEL_53:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v17);
      return (int)v36;
    }
    result = 0;
    if ( HIDWORD(a2->hdr.idFrom) == 1 )
      return 8 * (*((_BYTE *)this + 492) & 4);
    if ( HIDWORD(a2->hdr.idFrom) != 65537 )
      return result;
    v36 = 0;
    v40 = 0;
    v44 = 4;
    if ( CListViewHost::_GetItem(this, *(unsigned int *)((char *)&a2[1].hdr.hwndFrom + 6), &v40) >= 0
      && (*((_BYTE *)this + 492) & 4) != 0
      && !(*(int (__thiscall **)(_DWORD, struct IListControlHost *))(*(_DWORD *)v40 + 28))(
            *(_DWORD *)(*(_DWORD *)v40 + 28),
            v40) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v29, v40, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        RegColor = GetRegColor(
                     (unsigned int)&g_crAltColor,
                     (const unsigned __int16 *)DWORD2(v32),
                     (unsigned int *)HIDWORD(v32));
LABEL_130:
        *(UINT *)((char *)&a2[1].hdr.code + 2) = RegColor;
        goto LABEL_131;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        RegColor = GetRegColor(
                     (unsigned int)&g_crAltEncryptedColor,
                     (const unsigned __int16 *)DWORD2(v32),
                     (unsigned int *)HIDWORD(v32));
        goto LABEL_130;
      }
    }
LABEL_131:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v40);
    return (int)v36;
  }
  if ( idFrom == -101 )
  {
    if ( (a2->flags & 0x80000) != 0 )
    {
      if ( (*((_DWORD *)this + 123) & 0x2000) == 0 && ((LOBYTE(a2->wVKey) ^ *((_BYTE *)&a2->hdr.code + 4)) & 3) != 0 )
      {
        if ( HIDWORD(a2->hdr.idFrom) == -1 )
        {
          if ( (*(_BYTE *)(&a2->hdr.code + 1) & 2) != 0 )
          {
            hWnd = (HWND)IListView_GetItemCount(*((void **)this + 128));
            if ( (int)hWnd > 0 )
            {
              do
                CListViewHost::_OnSelectionChange(this, v3++, *(_DWORD *)&a2->wVKey, *(&a2->hdr.code + 1));
              while ( v3 < (int)hWnd );
              v3 = 0;
            }
          }
          else
          {
            CListViewHost::_OnClearSelection(this);
          }
        }
        else
        {
          CListViewHost::_OnSelectionChange(this, HIDWORD(a2->hdr.idFrom), *(_DWORD *)&a2->wVKey, *(&a2->hdr.code + 1));
        }
      }
      if ( ((*(&a2->hdr.code + 1) ^ *(_DWORD *)&a2->wVKey) & 0xF000) != 0 && (*((_DWORD *)this + 153) & 0x4040000) != 0 )
      {
        if ( HIDWORD(a2->hdr.idFrom) == -1 )
        {
          v35 = IListView_GetItemCount(*((void **)this + 128));
          if ( v35 > 0 )
          {
            do
              CListViewHost::_OnCheckStateChange(this, v3++, (struct tagNMLISTVIEW *)a2);
            while ( v3 < v35 );
          }
        }
        else
        {
          CListViewHost::_OnCheckStateChange(this, HIDWORD(a2->hdr.idFrom), (struct tagNMLISTVIEW *)a2);
        }
      }
    }
    return (int)v36;
  }
  if ( idFrom == -114 )
  {
    if ( (*((_BYTE *)this + 492) & 2) != 0 )
      return (int)v36;
    v22 = (HWND)*((_DWORD *)this + 120);
    if ( v22 )
      SendMessageW(v22, 0x1Fu, 0LL, *((LPARAM *)&v32 + 1));
    v23 = *(_DWORD *)((char *)&a2[1].hdr.idFrom + 6);
    v24 = 32 * (v23 & 1);
    if ( (v23 & 2) != 0 )
      v24 |= 8u;
    if ( (v23 & 4) != 0 )
      v24 |= 4u;
    v40 = 0;
    v44 = 3;
    if ( CListViewHost::_GetHost(this, &v40) >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *, int))(*(_DWORD *)v40 + 12))(
        *(_DWORD *)(*(_DWORD *)v40 + 12),
        v40,
        v24);
    v17 = (int *)&v40;
    goto LABEL_53;
  }
  if ( idFrom != -111 && idFrom != -109 )
  {
    if ( idFrom == -108 )
    {
      CListViewHost::_DoColumnClicked(this, a2->hdr.code);
    }
    else if ( idFrom == -104 )
    {
      return 1;
    }
    return (int)v36;
  }
  if ( (*((_BYTE *)this + 492) & 2) == 0 )
  {
    v41 = 0;
    v44 = 5;
    if ( CListViewHost::_GetHost(this, &v41) >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *, char *))(*(_DWORD *)v41 + 24))(
        *(_DWORD *)(*(_DWORD *)v41 + 24),
        v41,
        (char *)&a2[1].hdr.hwndFrom + 2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v41);
  }
  return 0;
}
