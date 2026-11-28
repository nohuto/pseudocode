/*
 * XREFs of ?GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRect@Geometry@@@Z @ 0x10389074
 * Callers:
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x1038928D (-HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709 (-s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 *     ?CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@ABU_GUID@@PAPAX@Z @ 0x1038D1FF (-CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUI.c)
 */

void *__thiscall SnapServiceProvider::GetSnapRectForDesktopMode(_DWORD *this, int a2, int a3, _DWORD *a4)
{
  void *Instance; // esi
  int v5; // edx
  int v6; // ecx
  void *v7; // eax
  void *v8; // eax
  struct IImmersiveMonitor *v9; // ecx
  int v10; // edx
  const struct _GUID *v12; // [esp+0h] [ebp-94h]
  unsigned int v13; // [esp+0h] [ebp-94h]
  void **v14; // [esp+4h] [ebp-90h]
  const char *v15; // [esp+4h] [ebp-90h]
  int v16; // [esp+8h] [ebp-8Ch]
  int v17; // [esp+10h] [ebp-84h]
  int v18; // [esp+14h] [ebp-80h]
  int v19; // [esp+18h] [ebp-7Ch]
  void *v20[4]; // [esp+1Ch] [ebp-78h] BYREF
  _DWORD *v21; // [esp+2Ch] [ebp-68h]
  int v22; // [esp+30h] [ebp-64h] BYREF
  int v23; // [esp+34h] [ebp-60h] BYREF
  int v24; // [esp+38h] [ebp-5Ch] BYREF
  char v25[16]; // [esp+3Ch] [ebp-58h] BYREF
  char v26[16]; // [esp+4Ch] [ebp-48h] BYREF
  int v27; // [esp+5Ch] [ebp-38h]
  int v28; // [esp+60h] [ebp-34h]
  int v29; // [esp+64h] [ebp-30h]
  int v30; // [esp+68h] [ebp-2Ch]
  int v31; // [esp+6Ch] [ebp-28h]
  int v32; // [esp+70h] [ebp-24h]
  int v33; // [esp+74h] [ebp-20h]
  int v34; // [esp+78h] [ebp-1Ch]
  _DWORD v35[4]; // [esp+7Ch] [ebp-18h] BYREF
  int retaddr; // [esp+98h] [ebp+4h]

  v21 = this;
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  a4[3] = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
  Instance = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 40))(
                       *(_DWORD *)(*(_DWORD *)a2 + 40),
                       a2,
                       &v24);
  if ( (int)Instance >= 0 )
  {
    if ( a3 == 2 )
    {
      Instance = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v24 + 44))(
                           *(_DWORD *)(*(_DWORD *)v24 + 44),
                           v24,
                           a4);
      if ( (int)Instance < 0 )
      {
        v5 = 177;
        goto LABEL_6;
      }
LABEL_19:
      Instance = 0;
      goto LABEL_20;
    }
    v22 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    v7 = (void *)CSnappedWindowModel_CreateInstance(a2, v21[4], v21[5], 1, v6, &v22);
    Instance = v7;
    if ( (int)v7 >= 0 )
    {
      memset(v20, 0, sizeof(v20));
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, void **))(*(_DWORD *)v22 + 12))(
                     *(_DWORD *)(*(_DWORD *)v22 + 12),
                     v22,
                     v24,
                     1,
                     v20);
      Instance = v8;
      if ( (int)v8 >= 0 )
      {
        v23 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        Instance = CSnappedWindow::s_CreateInstance(a2, v9, (struct IApplicationView *)&v23, v12, v14);
        if ( (int)Instance >= 0 )
        {
          v27 = 0;
          v28 = 0;
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          v33 = 0;
          v34 = 0;
          Instance = (void *)SnapLayoutHelpers::GetRectForRegion(4 * (a3 == 0) + 4, v23, 0, v24, v20, v35, v25, v26);
          if ( (int)Instance >= 0 )
          {
            v17 = v35[1];
            v18 = v35[2];
            v19 = v35[3];
            *a4 = v35[0];
            a4[1] = v17;
            a4[2] = v18;
            a4[3] = v19;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
            CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v20);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
            goto LABEL_19;
          }
          v10 = 199;
        }
        else
        {
          v10 = 195;
        }
        wil::details::in1diag3::Return_Hr(
          v10,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          Instance,
          v13,
          v15,
          v16);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          192,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          v8,
          (unsigned int)v12,
          (const char *)v14,
          v16);
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        189,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v7,
        (unsigned int)v12,
        (const char *)v14,
        v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    goto LABEL_20;
  }
  v5 = 173;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    Instance,
    (unsigned int)v12,
    (const char *)v14,
    v16);
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v24);
  return Instance;
}
