/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z @ 0x69BA44B0 (-HandleMenuMsg2@COpenWithMenu@@EAGJIIJPAJ@Z.c)
 * Callees:
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA88 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991D8AB (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6991DBC5 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69ABFD1A (--_GRefAndObject@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_ea_69ABFD1A.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x69BA3E9E (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YGXPAGIPBG@Z @ 0x69BA41DB (-EscapeAcceleratorsInName@@YGXPAGIPBG@Z.c)
 *     ?FillArray@COpenWithArray@@QAEJPBG@Z @ 0x69BA423C (-FillArray@COpenWithArray@@QAEJPBG@Z.c)
 *     ?IconIndex@CAppInfo@@QAEHXZ @ 0x69BA452C (-IconIndex@CAppInfo@@QAEHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QAEXXZ @ 0x69BA50E0 (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QAEXXZ.c)
 *     _CreateStoreIcon@12 @ 0x69BA577E (_CreateStoreIcon@12.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z @ 0x69CBA18C (-GetModernAppBackgroundColorFromHandler@@YGJPAUIAssocHandler@@PAK@Z.c)
 */

int __thiscall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU hMenu)
{
  HMENU v3; // ebx
  int **v4; // esi
  HDPA v5; // eax
  HDPA v6; // eax
  int *v7; // eax
  int v8; // ecx
  int v9; // eax
  char *v10; // esi
  UINT v11; // ebx
  int v12; // eax
  int v13; // eax
  _DWORD *dwMenuData_high; // ebx
  unsigned int v15; // eax
  HGDIOBJ v16; // ebx
  void *v17; // eax
  void *v18; // esi
  UINT v19; // ecx
  int v20; // eax
  UINT MenuItemCount; // eax
  _WORD *v22; // eax
  UINT v23; // eax
  unsigned int v24; // esi
  int v25; // eax
  void *StoreIcon; // eax
  UINT v27; // eax
  BOOL inserted; // eax
  void *v29; // eax
  UINT v30; // eax
  int v31; // esi
  struct OpenWithLogging *v32; // eax
  struct _DPA *v34; // [esp-Ch] [ebp-260h]
  SIZE_T v35; // [esp-4h] [ebp-258h]
  INT_PTR v36; // [esp-4h] [ebp-258h]
  unsigned int v37; // [esp+0h] [ebp-254h]
  unsigned int v38; // [esp+0h] [ebp-254h]
  unsigned __int16 *v39; // [esp+4h] [ebp-250h]
  HBITMAP *v40; // [esp+8h] [ebp-24Ch]
  char *p; // [esp+14h] [ebp-240h]
  void *v42; // [esp+18h] [ebp-23Ch]
  HDC v43; // [esp+1Ch] [ebp-238h] BYREF
  HBITMAP__ v44; // [esp+20h] [ebp-234h] BYREF
  int v45; // [esp+24h] [ebp-230h]
  int v46; // [esp+28h] [ebp-22Ch]
  MENUITEMINFOW mi; // [esp+2Ch] [ebp-228h] BYREF
  int v48; // [esp+64h] [ebp-1F0h]
  int v49; // [esp+68h] [ebp-1ECh]
  UINT v50; // [esp+6Ch] [ebp-1E8h]
  int v51; // [esp+70h] [ebp-1E4h]
  int v52; // [esp+74h] [ebp-1E0h]
  int v53; // [esp+78h] [ebp-1DCh]
  char *v54; // [esp+7Ch] [ebp-1D8h]
  char *v55; // [esp+80h] [ebp-1D4h]
  int v56; // [esp+84h] [ebp-1D0h]
  HGDIOBJ v57; // [esp+88h] [ebp-1CCh]
  MENUITEMINFOW v58; // [esp+8Ch] [ebp-1C8h] BYREF
  int v59; // [esp+CCh] [ebp-188h]
  int v60; // [esp+D8h] [ebp-17Ch]
  GUID ActivityId; // [esp+E0h] [ebp-174h] BYREF
  char v62[104]; // [esp+100h] [ebp-154h] BYREF
  volatile signed __int32 *v63; // [esp+168h] [ebp-ECh] BYREF
  void *lpMem; // [esp+174h] [ebp-E0h]
  MENUINFO v65; // [esp+17Ch] [ebp-D8h] BYREF
  HGDIOBJ ho; // [esp+19Ch] [ebp-B8h] BYREF
  UINT i; // [esp+1A0h] [ebp-B4h]
  WCHAR i_4[86]; // [esp+1A4h] [ebp-B0h] BYREF
  int v69; // [esp+250h] [ebp-4h]

  v3 = hMenu;
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v58.hbmpItem,
    (int)"OpenWithMenuInitMenuPopup",
    (int)this);
  v58.hbmpItem = (HBITMAP)&OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)&v58.hbmpItem);
  v69 = 0;
  if ( !*((_DWORD *)this + 8)
    || (v4 = (int **)((char *)this + 40), v5 = DPA_Create(4), (*((_DWORD *)this + 10) = v5) == 0)
    || COpenWithArray::FillArray((HDPA *)this + 10, *((const unsigned __int16 **)this + 13)) < 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v58.hbmpItem,
      *((_DWORD *)this + 8) != 0 ? 0x80004005 : 0);
    goto LABEL_43;
  }
  v6 = DPA_Create(4);
  *((_DWORD *)this + 14) = v6;
  if ( !v6 )
  {
LABEL_43:
    v31 = 0;
    goto LABEL_44;
  }
  DeleteMenu(hMenu, 0, 0x400u);
  v7 = *v4;
  if ( *v4 )
    v8 = *v7;
  else
    v8 = 0;
  if ( v8 >= 16 )
  {
    v9 = 16;
  }
  else
  {
    if ( !v7 )
    {
      v9 = 0;
      v46 = 0;
      goto LABEL_14;
    }
    v9 = *v7;
  }
  v46 = v9;
LABEL_14:
  i = 0;
  if ( v9 > 0 )
  {
    while ( 1 )
    {
      LODWORD(v35) = 540;
      v10 = (char *)LocalAlloc(0x40u, v35);
      p = v10;
      if ( !v10 )
        break;
      v11 = i;
      LODWORD(v36) = i;
      HIDWORD(v65.dwMenuData) = g_pfn_DPA_GetPtr(*((HDPA *)this + 10), v36);
      EscapeAcceleratorsInName(v10 + 12, *(unsigned __int16 **)(HIDWORD(v65.dwMenuData) + 8), v37, v39);
      *(_DWORD *)v10 = -1441927155;
      *((_DWORD *)v10 + 2) = v10 + 12;
      v12 = lstrlenW((LPCWSTR)v10 + 6);
      *((_DWORD *)v10 + 133) = v11;
      *((_DWORD *)v10 + 1) = v12;
      *((_DWORD *)v10 + 134) = 0;
      v44.unused = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
      v13 = Global_WindowsStorage_Untyped_rgshil();
      ho = 0;
      v45 = *(_DWORD *)(v13 + 36);
      LOBYTE(v69) = 1;
      dwMenuData_high = (_DWORD *)HIDWORD(v65.dwMenuData);
      v15 = CAppInfo::IconIndex((CAppInfo *)HIDWORD(v65.dwMenuData));
      if ( CreateBitmapFromIcon(0, v15, (int)&v44, &v44.unused, &ho) >= 0
        && *dwMenuData_high
        && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)HIDWORD(v35), (unsigned int *)v39) >= 0 )
      {
        HIDWORD(v65.dwMenuData) = 0;
        LOBYTE(v69) = 2;
        v16 = ho;
        if ( GDIHelpers::AddBackgroundForIcon(
               &v43,
               ho,
               &v44.unused,
               &v44,
               (const unsigned int *)&v44,
               (const struct tagSIZE *)((char *)&v65.dwMenuData + 4),
               (const struct tagSIZE *)HIDWORD(v35),
               (const struct tagSIZE *)v39,
               v40) < 0 )
        {
          v18 = (void *)HIDWORD(v65.dwMenuData);
        }
        else
        {
          v17 = (void *)HIDWORD(v65.dwMenuData);
          v42 = (void *)HIDWORD(v65.dwMenuData);
          v18 = 0;
          HIDWORD(v65.dwMenuData) = 0;
          ho = 0;
          if ( v16 )
          {
            DeleteObject(v16);
            v17 = v42;
          }
          v16 = v17;
          ho = v17;
        }
        LOBYTE(v69) = 3;
        if ( v18 )
          DeleteObject(v18);
        v10 = p;
        LOBYTE(v69) = 1;
      }
      else
      {
        v16 = ho;
      }
      v19 = i;
      *((_DWORD *)v10 + 134) = v16;
      v20 = *((_DWORD *)this + 9);
      ho = 0;
      v34 = (struct _DPA *)*((_DWORD *)this + 14);
      v50 = v19 + 2 + v20;
      v49 = 0;
      v51 = 0;
      v52 = 0;
      v53 = 0;
      v56 = 0;
      mi.hbmpItem = (HBITMAP)48;
      *((_DWORD *)&mi.hbmpItem + 1) = 482;
      v48 = 0;
      v54 = v10;
      v55 = v10 + 12;
      v57 = v16;
      if ( DPA_InsertPtr(v34, 0x7FFFFFFF, v10) == -1 )
      {
        LocalFree(v10);
        wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v58.hbmpItem,
          -2147024882);
        goto LABEL_43;
      }
      v3 = hMenu;
      MenuItemCount = GetMenuItemCount(hMenu);
      InsertMenuItemW(hMenu, MenuItemCount, 1, (LPCMENUITEMINFOW)&mi.hbmpItem);
      LOBYTE(v69) = 0;
      if ( (int)++i >= v46 )
        goto LABEL_30;
    }
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v58.hbmpItem, -2147024882);
    goto LABEL_43;
  }
LABEL_30:
  AppendMenuW(v3, 0x800u, 0LL, (LPCWSTR)HIDWORD(v35));
  v22 = (_WORD *)*((_DWORD *)this + 13);
  if ( v22 && *v22 == 46 && v22[1] )
  {
    LoadStringW(g_hinst, 0x1506u, i_4, 80);
    v23 = *((_DWORD *)this + 9) + 1;
    v58.fType = 0;
    v58.wID = v23;
    v58.fState = 0;
    memset(&v58.hSubMenu, 0, 16);
    v58.dwTypeData = 0;
    v58.cch = 0;
    v58.cbSize = 48;
    v58.fMask = 66;
    HIDWORD(v58.dwItemData) = i_4;
    i = 0;
    v24 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
    v25 = Global_WindowsStorage_Untyped_rgshil();
    StoreIcon = (void *)CreateStoreIcon(v24, *(_DWORD *)(v25 + 36));
    if ( (int)StoreIcon >= 0 )
    {
      v58.fMask |= 0x80u;
      v58.cch = i;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\openwithmenu.cpp",
        StoreIcon,
        v38,
        (const char *)v39,
        (int)v40);
    }
    v27 = GetMenuItemCount(v3);
    inserted = InsertMenuItemW(v3, v27, 1, &v58);
    v29 = !inserted ? (void *)i : 0;
    LOBYTE(v69) = 6;
    i = 0;
    if ( v29 )
      DeleteObject(v29);
    LOBYTE(v69) = 0;
  }
  LoadStringW(g_hinst, 0x1502u, i_4, 80);
  mi.wID = *((_DWORD *)this + 9);
  HIDWORD(mi.dwItemData) = i_4;
  mi.fState = 0;
  memset(&mi.hSubMenu, 0, 16);
  mi.dwTypeData = 0;
  mi.cch = 0;
  mi.cbSize = 48;
  mi.fMask = 50;
  mi.fType = 0;
  v30 = GetMenuItemCount(v3);
  InsertMenuItemW(v3, v30, 1, &mi);
  v65.cbSize = 28;
  *((_DWORD *)this + 8) = 0;
  memset(&v65.fMask, 0, 0x18u);
  v65.fMask = 16;
  v65.dwStyle = 0x4000000;
  SetMenuInfo(v3, &v65);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v58.hbmpItem, 0);
  v31 = 1;
LABEL_44:
  v58.hbmpItem = (HBITMAP)&OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v58.hbmpItem);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v63);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v62);
  if ( v60 == 1 )
  {
    v60 = 2;
    v32 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v32 + 1), &ActivityId);
  }
  v60 = 3;
  if ( v59 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(&v58.hbmpItem + 1));
  return v31;
}
