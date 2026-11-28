/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5050 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z @ 0x103D4F1B (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x103D4FAC (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5050 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?IsTouchSelect@ImmersiveContextMenuHelper@@YG_NXZ @ 0x103D51B0 (-IsTouchSelect@ImmersiveContextMenuHelper@@YG_NXZ.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x103D51D2 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContex.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D52C3 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z @ 0x103D532D (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YGJPAUHWND__@@KIPAUContextMenuRenderingData@@@Z @ 0x103D5375 (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YGJPAUHWND__@@KIPAUContextMenuRendering.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PBGPAUtagPOINT@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PAPAU7@@Z @ 0x103D5424 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YGJPAUHWND__@@PAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D56D1 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YGJPAUHWND__@@PAV-$CSimplePointerArrayNew.c)
 */

int __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(HMENU a1, HWND a2, int a3, int a4, HANDLE a5)
{
  int RenderingDataForMenuItem; // esi
  HWND v6; // edi
  unsigned int *v7; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // eax
  int v9; // ecx
  HWND v10; // edi
  _DWORD *v11; // edx
  int v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  bool v15; // zf
  unsigned int v16; // eax
  unsigned int v17; // eax
  signed int v18; // eax
  bool v19; // sf
  _BYTE v21[52]; // [esp-30h] [ebp-2D0h] BYREF
  HMENU v22; // [esp+4h] [ebp-29Ch]
  struct ContextMenuRenderingData *v23; // [esp+8h] [ebp-298h]
  char v24; // [esp+Fh] [ebp-291h]
  HWND hWnd; // [esp+10h] [ebp-290h]
  HANDLE v26; // [esp+14h] [ebp-28Ch]
  UINT item; // [esp+18h] [ebp-288h]
  HMENU hmenu; // [esp+1Ch] [ebp-284h]
  int pvParam; // [esp+20h] [ebp-280h] BYREF
  int v30; // [esp+24h] [ebp-27Ch]
  HWND hData; // [esp+28h] [ebp-278h] BYREF
  int v32; // [esp+2Ch] [ebp-274h]
  tagMENUITEMINFOW mii; // [esp+30h] [ebp-270h] BYREF
  UINT v34; // [esp+68h] [ebp-238h]
  int v35; // [esp+6Ch] [ebp-234h]
  int v36; // [esp+70h] [ebp-230h]
  int v37; // [esp+74h] [ebp-22Ch]
  HBITMAP hbmpChecked; // [esp+78h] [ebp-228h]
  HBITMAP hbmpUnchecked; // [esp+7Ch] [ebp-224h]
  HWND v40; // [esp+80h] [ebp-220h]
  int v41; // [esp+84h] [ebp-21Ch]
  int v42; // [esp+88h] [ebp-218h]
  int v43; // [esp+8Ch] [ebp-214h]
  _BYTE v44[524]; // [esp+90h] [ebp-210h] BYREF

  v30 = a3;
  RenderingDataForMenuItem = 1;
  v6 = a2;
  hmenu = a1;
  hWnd = a2;
  v26 = a5;
  v32 = a4 & 2;
  if ( (a4 & 2) == 0
    && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(*(ImmersiveContextMenuHelper **)&v21[48], v22, (HWND)v23) )
  {
    return RenderingDataForMenuItem;
  }
  if ( (a4 & 4) == 0 && ImmersiveContextMenuHelper::IsTouchSelect(*(ImmersiveContextMenuHelper **)&v21[48])
    || (v24 = 0, (GetMessageExtraInfo() & 0xFF515780) == 0xFF515780) )
  {
    v24 = 1;
  }
  RenderingDataForMenuItem = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(v6, a5);
  byte_10441924 = ImmersiveContextMenuHelper::ShouldUseDarkTheme(a4);
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v7 = 0;
  item = 0;
  while ( RenderingDataForMenuItem >= 0 )
  {
    *(_DWORD *)&v21[44] = 48;
    memset(&mii, 0, *(size_t *)&v21[44]);
    mii.cbSize = 48;
    mii.fMask = 495;
    *(_DWORD *)&v21[44] = 520;
    memset(v44, 0, *(size_t *)&v21[44]);
    mii.dwTypeData = (LPWSTR)260;
    HIDWORD(mii.dwItemData) = v44;
    if ( GetMenuItemInfoW(hmenu, item, 1, &mii) )
    {
      RenderingDataForMenuItem = 0;
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 (ImmersiveContextMenuHelper *)mii.wID,
                                 *(HWND *)&v21[48],
                                 (unsigned int)v22,
                                 (unsigned int)v23);
      v7 = (unsigned int *)ContextMenuDataForItem;
      if ( ((mii.fType & 0x100) == 0 || !LODWORD(mii.dwItemData))
        && (!ContextMenuDataForItem || v24 != ((*((_DWORD *)ContextMenuDataForItem + 8) & 4) != 0)) )
      {
        qmemcpy(v21, &mii, 0x30u);
        RenderingDataForMenuItem = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                                     a4 & 1,
                                     v30,
                                     v26,
                                     ContextMenuDataForItem,
                                     a4,
                                     &hData,
                                     *(_DWORD *)v21,
                                     *(_DWORD *)&v21[4],
                                     *(_DWORD *)&v21[8],
                                     *(_DWORD *)&v21[12],
                                     *(_DWORD *)&v21[16],
                                     *(_DWORD *)&v21[20],
                                     *(_DWORD *)&v21[24],
                                     *(_DWORD *)&v21[28],
                                     *(_DWORD *)&v21[32],
                                     *(_DWORD *)&v21[36],
                                     *(_DWORD *)&v21[40],
                                     *(_DWORD *)&v21[44]);
        if ( RenderingDataForMenuItem >= 0 )
        {
          v10 = hData;
          v11 = v26;
          *((_DWORD *)hData + 12) = pvParam;
          v12 = v11[1];
          if ( v12 != v11[3] )
            goto LABEL_17;
          RenderingDataForMenuItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                       (unsigned int)v11,
                                       v7,
                                       0,
                                       v12 + 1,
                                       v9);
          if ( RenderingDataForMenuItem < 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
            operator delete(v10);
          }
          else
          {
            v11 = v26;
LABEL_17:
            ++v11[1];
            if ( *v11 + 4 * v11[1] != 4 )
              *(_DWORD *)(*v11 + 4 * v11[1] - 4) = v10;
            v35 = 0;
            v36 = 0;
            v37 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            hbmpChecked = mii.hbmpChecked;
            hbmpUnchecked = mii.hbmpUnchecked;
            mii.hbmpItem = (HBITMAP)48;
            *((_DWORD *)&mii.hbmpItem + 1) = 392;
            v34 = mii.fType | 0x100;
            *(_DWORD *)&v21[44] = v10;
            *(_DWORD *)&v21[40] = mii.wID;
            if ( !LODWORD(mii.dwItemData) )
            {
              *((_DWORD *)&mii.hbmpItem + 1) = 424;
              v40 = v10;
            }
            RenderingDataForMenuItem = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
                                         *(ImmersiveContextMenuHelper **)&v21[40],
                                         *(HWND *)&v21[44],
                                         *(unsigned int *)&v21[48],
                                         (unsigned int)v22,
                                         v23);
            if ( RenderingDataForMenuItem >= 0 )
            {
              if ( SetMenuItemInfoW(hmenu, item, 1, (LPCMENUITEMINFOW)&mii.hbmpItem) )
              {
                RenderingDataForMenuItem = 0;
                if ( mii.hSubMenu )
                {
                  if ( v32 )
                    ImmersiveContextMenuHelper::HandleMergedMenus(
                      *(ImmersiveContextMenuHelper **)&v21[48],
                      v22,
                      (HWND)v23);
                  else
                    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(v30, a4 | 0x10, v26);
                }
              }
              else
              {
                LastError = GetLastError();
                RenderingDataForMenuItem = LastError;
                v14 = LastError < 0;
                if ( LastError > 0 )
                {
                  RenderingDataForMenuItem = (unsigned __int16)LastError | 0x80070000;
                  v14 = 1;
                }
                if ( !v14 )
                  RenderingDataForMenuItem = -2147467259;
              }
            }
            v15 = v24 == 0;
            v7 = (unsigned int *)v10;
            *((_DWORD *)v10 + 13) = v26;
            if ( !v15 )
              *((_DWORD *)v10 + 8) |= 4u;
          }
        }
        v6 = hWnd;
      }
      if ( v7 )
      {
        v16 = v7[8];
        if ( item )
          v17 = v16 & 0xFFFFFFFE;
        else
          v17 = v16 | 1;
        v7[8] = v17 & 0xFFFFFFFD;
      }
      goto LABEL_44;
    }
    v18 = GetLastError();
    RenderingDataForMenuItem = v18;
    v19 = v18 < 0;
    if ( v18 > 0 )
    {
      RenderingDataForMenuItem = (unsigned __int16)v18 | 0x80070000;
      v19 = 1;
    }
    if ( !v19 )
      RenderingDataForMenuItem = -2147467259;
LABEL_44:
    ++item;
  }
  if ( RenderingDataForMenuItem != -2147023440 )
    goto LABEL_52;
  if ( !*((_DWORD *)v26 + 1) )
    goto LABEL_53;
  RenderingDataForMenuItem = 0;
  if ( v7 )
    v7[8] |= 2u;
  if ( (a4 & 0x10) == 0 )
  {
    ImmersiveContextMenuHelper::OverrideBackgroundColor(hmenu, v6, a4);
LABEL_52:
    if ( RenderingDataForMenuItem < 0 )
LABEL_53:
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(*(ImmersiveContextMenuHelper **)&v21[48], v22, (HWND)v23);
  }
  return RenderingDataForMenuItem;
}
