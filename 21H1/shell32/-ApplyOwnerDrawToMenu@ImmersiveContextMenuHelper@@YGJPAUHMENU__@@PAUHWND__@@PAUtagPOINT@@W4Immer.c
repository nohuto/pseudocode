/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03B3B (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??_GContextMenuRenderingData@@QAEPAXI@Z @ 0x69A3B558 (--_GContextMenuRenderingData@@QAEPAXI@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03A06 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YG_NPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x69D03A97 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03B3B (-HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?IsTouchSelect@ImmersiveContextMenuHelper@@YG_NXZ @ 0x69D03CC1 (-IsTouchSelect@ImmersiveContextMenuHelper@@YG_NXZ.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContextMenuOptions@@@Z @ 0x69D03CE3 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@W4ImmersiveContex.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03DD4 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z @ 0x69D03E3E (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YG_NW4ImmersiveContextMenuOptions@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YGJPAUHWND__@@KIPAUContextMenuRenderingData@@@Z @ 0x69D03E86 (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YGJPAUHWND__@@KIPAUContextMenuRendering.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PBGPAUtagPOINT@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PAPAU7@@Z @ 0x69D03F35 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YGJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YGJPAUHWND__@@PAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D041F8 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YGJPAUHWND__@@PAV-$CSimplePointerArrayNew.c)
 */

int __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(HMENU a1, HWND a2, int a3, int a4, HANDLE a5)
{
  int RenderingDataForMenuItem; // esi
  HWND v6; // edi
  void **v7; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // eax
  int v9; // ecx
  HWND v10; // edi
  _DWORD *v11; // edx
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // ecx
  signed int LastError; // eax
  bool v16; // sf
  bool v17; // zf
  unsigned int v18; // eax
  unsigned int v19; // eax
  signed int v20; // eax
  bool v21; // sf
  _BYTE v23[52]; // [esp-30h] [ebp-2D0h] BYREF
  HMENU v24; // [esp+4h] [ebp-29Ch]
  struct ContextMenuRenderingData *v25; // [esp+8h] [ebp-298h]
  char v26; // [esp+Fh] [ebp-291h]
  HWND hWnd; // [esp+10h] [ebp-290h]
  HANDLE v28; // [esp+14h] [ebp-28Ch]
  UINT item; // [esp+18h] [ebp-288h]
  HMENU hmenu; // [esp+1Ch] [ebp-284h]
  int pvParam; // [esp+20h] [ebp-280h] BYREF
  int v32; // [esp+24h] [ebp-27Ch]
  HWND hData; // [esp+28h] [ebp-278h] BYREF
  int v34; // [esp+2Ch] [ebp-274h]
  tagMENUITEMINFOW mii; // [esp+30h] [ebp-270h] BYREF
  UINT v36; // [esp+68h] [ebp-238h]
  int v37; // [esp+6Ch] [ebp-234h]
  int v38; // [esp+70h] [ebp-230h]
  int v39; // [esp+74h] [ebp-22Ch]
  HBITMAP hbmpChecked; // [esp+78h] [ebp-228h]
  HBITMAP hbmpUnchecked; // [esp+7Ch] [ebp-224h]
  HWND v42; // [esp+80h] [ebp-220h]
  int v43; // [esp+84h] [ebp-21Ch]
  int v44; // [esp+88h] [ebp-218h]
  int v45; // [esp+8Ch] [ebp-214h]
  _BYTE v46[524]; // [esp+90h] [ebp-210h] BYREF

  v32 = a3;
  RenderingDataForMenuItem = 1;
  v6 = a2;
  hmenu = a1;
  hWnd = a2;
  v28 = a5;
  v34 = a4 & 2;
  if ( (a4 & 2) == 0
    && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(*(ImmersiveContextMenuHelper **)&v23[48], v24, (HWND)v25) )
  {
    return RenderingDataForMenuItem;
  }
  if ( (a4 & 4) == 0 && ImmersiveContextMenuHelper::IsTouchSelect(*(ImmersiveContextMenuHelper **)&v23[48])
    || (v26 = 0, (GetMessageExtraInfo() & 0xFF515780) == 0xFF515780) )
  {
    v26 = 1;
  }
  RenderingDataForMenuItem = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(v6, a5);
  byte_69D47EF8 = ImmersiveContextMenuHelper::ShouldUseDarkTheme(a4);
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v7 = 0;
  item = 0;
  while ( RenderingDataForMenuItem >= 0 )
  {
    *(_DWORD *)&v23[44] = 48;
    memset(&mii, 0, *(size_t *)&v23[44]);
    mii.cbSize = 48;
    mii.fMask = 495;
    *(_DWORD *)&v23[44] = 520;
    memset(v46, 0, *(size_t *)&v23[44]);
    mii.dwTypeData = (LPWSTR)260;
    HIDWORD(mii.dwItemData) = v46;
    if ( GetMenuItemInfoW(hmenu, item, 1, &mii) )
    {
      RenderingDataForMenuItem = 0;
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 (ImmersiveContextMenuHelper *)mii.wID,
                                 *(HWND *)&v23[48],
                                 (unsigned int)v24,
                                 (unsigned int)v25);
      v7 = (void **)ContextMenuDataForItem;
      if ( ((mii.fType & 0x100) == 0 || !LODWORD(mii.dwItemData))
        && (!ContextMenuDataForItem || v26 != ((*((_DWORD *)ContextMenuDataForItem + 8) & 4) != 0)) )
      {
        qmemcpy(v23, &mii, 0x30u);
        RenderingDataForMenuItem = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                                     a4 & 1,
                                     v32,
                                     v28,
                                     ContextMenuDataForItem,
                                     a4,
                                     &hData,
                                     *(_DWORD *)v23,
                                     *(_DWORD *)&v23[4],
                                     *(_DWORD *)&v23[8],
                                     *(_DWORD *)&v23[12],
                                     *(_DWORD *)&v23[16],
                                     *(_DWORD *)&v23[20],
                                     *(_DWORD *)&v23[24],
                                     *(_DWORD *)&v23[28],
                                     *(_DWORD *)&v23[32],
                                     *(_DWORD *)&v23[36],
                                     *(_DWORD *)&v23[40],
                                     *(_DWORD *)&v23[44]);
        if ( RenderingDataForMenuItem >= 0 )
        {
          v10 = hData;
          v11 = v28;
          *((_DWORD *)hData + 12) = pvParam;
          v12 = v11[1];
          if ( v12 != v11[3] )
            goto LABEL_17;
          RenderingDataForMenuItem = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                       (unsigned int)v11,
                                       v7,
                                       0,
                                       v12 + 1,
                                       v9);
          if ( RenderingDataForMenuItem < 0 )
          {
            ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v10, v13);
          }
          else
          {
            v11 = v28;
LABEL_17:
            v14 = ++v11[1];
            if ( *v11 + 4 * v14 != 4 )
              *(_DWORD *)(*v11 + 4 * v14 - 4) = v10;
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            hbmpChecked = mii.hbmpChecked;
            hbmpUnchecked = mii.hbmpUnchecked;
            mii.hbmpItem = (HBITMAP)48;
            *((_DWORD *)&mii.hbmpItem + 1) = 392;
            v36 = mii.fType | 0x100;
            *(_DWORD *)&v23[44] = v10;
            *(_DWORD *)&v23[40] = mii.wID;
            if ( !LODWORD(mii.dwItemData) )
            {
              *((_DWORD *)&mii.hbmpItem + 1) = 424;
              v42 = v10;
            }
            RenderingDataForMenuItem = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
                                         *(ImmersiveContextMenuHelper **)&v23[40],
                                         *(HWND *)&v23[44],
                                         *(unsigned int *)&v23[48],
                                         (unsigned int)v24,
                                         v25);
            if ( RenderingDataForMenuItem >= 0 )
            {
              if ( SetMenuItemInfoW(hmenu, item, 1, (LPCMENUITEMINFOW)&mii.hbmpItem) )
              {
                RenderingDataForMenuItem = 0;
                if ( mii.hSubMenu )
                {
                  if ( v34 )
                    ImmersiveContextMenuHelper::HandleMergedMenus(
                      *(ImmersiveContextMenuHelper **)&v23[48],
                      v24,
                      (HWND)v25);
                  else
                    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(v32, a4 | 0x10, v28);
                }
              }
              else
              {
                LastError = GetLastError();
                RenderingDataForMenuItem = LastError;
                v16 = LastError < 0;
                if ( LastError > 0 )
                {
                  RenderingDataForMenuItem = (unsigned __int16)LastError | 0x80070000;
                  v16 = 1;
                }
                if ( !v16 )
                  RenderingDataForMenuItem = -2147467259;
              }
            }
            v17 = v26 == 0;
            v7 = (void **)v10;
            *((_DWORD *)v10 + 13) = v28;
            if ( !v17 )
              *((_DWORD *)v10 + 8) |= 4u;
          }
        }
        v6 = hWnd;
      }
      if ( v7 )
      {
        v18 = (unsigned int)v7[8];
        if ( item )
          v19 = v18 & 0xFFFFFFFE;
        else
          v19 = v18 | 1;
        v7[8] = (void *)(v19 & 0xFFFFFFFD);
      }
      goto LABEL_44;
    }
    v20 = GetLastError();
    RenderingDataForMenuItem = v20;
    v21 = v20 < 0;
    if ( v20 > 0 )
    {
      RenderingDataForMenuItem = (unsigned __int16)v20 | 0x80070000;
      v21 = 1;
    }
    if ( !v21 )
      RenderingDataForMenuItem = -2147467259;
LABEL_44:
    ++item;
  }
  if ( RenderingDataForMenuItem != -2147023440 )
    goto LABEL_52;
  if ( !*((_DWORD *)v28 + 1) )
    goto LABEL_53;
  RenderingDataForMenuItem = 0;
  if ( v7 )
    v7[8] = (void *)((unsigned int)v7[8] | 2);
  if ( (a4 & 0x10) == 0 )
  {
    ImmersiveContextMenuHelper::OverrideBackgroundColor(hmenu, v6, a4);
LABEL_52:
    if ( RenderingDataForMenuItem < 0 )
LABEL_53:
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(*(ImmersiveContextMenuHelper **)&v23[48], v24, (HWND)v25);
  }
  return RenderingDataForMenuItem;
}
