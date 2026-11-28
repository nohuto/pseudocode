/*
 * XREFs of ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagPOINT@@PBG@Z @ 0x102B0780 (-ShowContentionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagPOINT@@PBG@Z.c)
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x102B07C0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLI.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     _WPP_SF_SS@24 @ 0x102B0D1B (_WPP_SF_SS@24.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     _WPP_SF_Sdd@28 @ 0x102B0E16 (_WPP_SF_Sdd@28.c)
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E67DE (-_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PB.c)
 *     ?GetRegisteredAppsForPackage@@YGJPAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E8362 (-GetRegisteredAppsForPackage@@YGJPAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveO.c)
 *     ?GetRegisteredTypesForApp@@YG?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z @ 0x103E8616 (-GetRegisteredTypesForApp@@YG-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z.c)
 */

int __thiscall CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
        void *this,
        int a2,
        HWND a3,
        enum LSAF_FLYOUT_TYPE *a4,
        enum LSAM_DOCK_LOCATION *a5,
        int a6,
        LONG a7)
{
  int AppOrder; // esi
  unsigned __int32 v8; // edi
  LONG right; // ecx
  unsigned __int32 bottom; // ebx
  int RegisteredAppsForPackage; // eax
  unsigned int v12; // ecx
  unsigned __int32 v13; // edx
  PVOID v14; // ecx
  int v15; // eax
  LPVOID v16; // eax
  LPVOID *v17; // ecx
  void *v18; // eax
  LONG v19; // esi
  enum LSAF_SELECTION_TYPE *v21; // [esp+4Ch] [ebp-30h]
  const unsigned __int16 *v22; // [esp+4Ch] [ebp-30h]
  unsigned __int16 **v23; // [esp+50h] [ebp-2Ch]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v24; // [esp+50h] [ebp-2Ch]
  unsigned __int16 v25[2]; // [esp+58h] [ebp-24h] BYREF
  LPVOID pv; // [esp+5Ch] [ebp-20h] BYREF
  int v27; // [esp+60h] [ebp-1Ch]
  struct tagRECT v28; // [esp+64h] [ebp-18h] BYREF
  int v29; // [esp+74h] [ebp-8h]
  int v30; // [esp+78h] [ebp-4h]

  v28.left = 2;
  v27 = 2;
  v28.top = (LONG)this;
  AppOrder = CLockScreenApplicationFlyout::_s_ShowFlyout(
               a3,
               a4,
               &v28,
               a5,
               (const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *)1,
               v25,
               (bool)&pv,
               v21,
               v23);
  if ( AppOrder < 0 )
    return AppOrder;
  v8 = 0;
  v28.left = a7;
  right = 0;
  bottom = 0;
  v28.right = 0;
  v28.bottom = 0;
  v29 = 0;
  v30 = 0;
  if ( *(int *)v25 <= 0 )
    goto LABEL_31;
  if ( *(int *)v25 > 2 )
  {
    if ( *(_DWORD *)v25 == 3 )
    {
      v14 = WPP_GLOBAL_Control;
      *(_DWORD *)v25 = pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), (int)pv, (int)a5);
      v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (unsigned int)&v28.right,
              0,
              (unsigned int *)AppOrder,
              1u,
              (int)v14);
      bottom = v28.bottom;
      AppOrder = v15;
      v16 = pv;
      v27 = AppOrder;
      if ( AppOrder < 0 )
        goto LABEL_49;
      bottom = v28.bottom + 1;
      v28.bottom = bottom;
      v17 = (LPVOID *)(v28.right - 4 + 4 * bottom);
      if ( v17 )
        *v17 = pv;
      if ( v28.left == -1 && (GetRegisteredTypesForApp(v16) & 2) != 0 )
      {
        AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(2, 0, pv, &v28);
        v27 = AppOrder;
      }
      *(_DWORD *)v25 = 0;
LABEL_16:
      right = v28.right;
      goto LABEL_17;
    }
    if ( *(_DWORD *)v25 == 4 )
    {
      *(_DWORD *)v25 = pv;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(*((_QWORD *)WPP_GLOBAL_Control + 2), (int)pv, (int)a5);
      RegisteredAppsForPackage = GetRegisteredAppsForPackage(
                                   (struct ILockScreenApplicationManager *)&v28.right,
                                   v22,
                                   v24);
      bottom = v28.bottom;
      AppOrder = RegisteredAppsForPackage;
      v27 = RegisteredAppsForPackage;
      if ( RegisteredAppsForPackage < 0 )
        goto LABEL_49;
      v12 = 0;
      pv = 0;
      do
      {
        if ( v28.left != -1 || v12 >= bottom )
          break;
        if ( (GetRegisteredTypesForApp(*(_DWORD *)(v28.right + 4 * v12)) & 2) != 0 )
        {
          AppOrder = CLockScreenApplicationManagerBase::_FindAppOrder(
                       2,
                       0,
                       *(_DWORD *)(v28.right + 4 * (_DWORD)pv),
                       &v28);
          v27 = AppOrder;
        }
        v12 = (unsigned int)pv + 1;
        pv = (char *)pv + 1;
      }
      while ( AppOrder >= 0 );
      goto LABEL_16;
    }
LABEL_31:
    AppOrder = -2147418113;
    v27 = -2147418113;
    *(_DWORD *)v25 = pv;
LABEL_17:
    if ( AppOrder >= 0 )
    {
      v13 = 0;
      v27 = 0;
      if ( bottom )
      {
        while ( 1 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_S(
              12,
              (int)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              *(const unsigned __int16 **)(right + 4 * v13));
            v13 = v27;
          }
          (*(void (__thiscall **)(_DWORD, LONG, int, _DWORD, _DWORD, int, int))(*(_DWORD *)v28.top + 16))(
            *(_DWORD *)(*(_DWORD *)v28.top + 16),
            v28.top,
            1,
            0,
            *(_DWORD *)(v28.right + 4 * v13),
            -1,
            1);
          (*(void (__thiscall **)(_DWORD, LONG, int, _DWORD, _DWORD, int, int))(*(_DWORD *)v28.top + 16))(
            *(_DWORD *)(*(_DWORD *)v28.top + 16),
            v28.top,
            2,
            0,
            *(_DWORD *)(v28.right + 4 * v27),
            -1,
            1);
          v13 = v27 + 1;
          v27 = v13;
          if ( v13 >= bottom )
            break;
          right = v28.right;
        }
      }
      pv = (LPVOID)GetRegisteredTypesForApp(a5);
      AppOrder = (*(int (__thiscall **)(_DWORD, LONG, int, _DWORD, enum LSAM_DOCK_LOCATION *, LONG, _DWORD))(*(_DWORD *)v28.top + 16))(
                   *(_DWORD *)(*(_DWORD *)v28.top + 16),
                   v28.top,
                   a6,
                   0,
                   a5,
                   v28.left,
                   0);
      v27 = AppOrder;
      if ( AppOrder < 0 )
        goto LABEL_47;
      if ( (a6 == 1 || a6 == 16) && ((unsigned __int8)pv & 2) == 0 )
      {
        AppOrder = (*(int (__thiscall **)(_DWORD, LONG, int, _DWORD, enum LSAM_DOCK_LOCATION *, int, _DWORD))(*(_DWORD *)v28.top + 16))(
                     *(_DWORD *)(*(_DWORD *)v28.top + 16),
                     v28.top,
                     2,
                     0,
                     a5,
                     -1,
                     0);
        v27 = AppOrder;
      }
      if ( AppOrder < 0 )
      {
LABEL_47:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_Sdd(
            0xEu,
            &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (int)a5,
            v28.left,
            AppOrder);
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          0xDu,
          &WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (int)a5,
          v28.left);
      }
LABEL_53:
      v18 = *(void **)v25;
      goto LABEL_54;
    }
LABEL_49:
    if ( AppOrder != -2147023673
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        15,
        (int)&WPP_fc7577f150d33a3ae52bee4eca1e3ab4_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        AppOrder);
    }
    goto LABEL_53;
  }
  v18 = pv;
  AppOrder = -2147023673;
  v27 = -2147023673;
LABEL_54:
  CoTaskMemFree(v18);
  if ( bottom )
  {
    v19 = v28.right;
    do
      CoTaskMemFree(*(LPVOID *)(v19 + 4 * v8++));
    while ( v8 < bottom );
    AppOrder = v27;
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v28.right);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v28.right);
  return AppOrder;
}
