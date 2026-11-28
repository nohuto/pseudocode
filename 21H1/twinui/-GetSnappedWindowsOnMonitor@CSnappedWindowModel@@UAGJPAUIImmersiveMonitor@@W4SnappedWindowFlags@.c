/*
 * XREFs of ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UAGJPAUIImmersiveMonitor@@W4SnappedWindowFlags@@PAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x100DCD80
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 *     ?IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C509 (-IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

void *__stdcall CSnappedWindowModel::GetSnappedWindowsOnMonitor(int a1, int a2, char a3, int a4)
{
  int *v4; // edi
  int v6; // esi
  int v7; // eax
  char IsQuadrantRegion; // al
  _DWORD *v9; // eax
  void *v10; // esi
  int v11; // ecx
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-20h]
  const char *v14; // [esp+4h] [ebp-1Ch]
  int v15; // [esp+8h] [ebp-18h]
  int *v16; // [esp+Ch] [ebp-14h]
  int v17; // [esp+10h] [ebp-10h] BYREF
  int v18; // [esp+14h] [ebp-Ch] BYREF
  int v19; // [esp+18h] [ebp-8h]
  int v20; // [esp+1Ch] [ebp-4h] BYREF

  v4 = *(int **)(a1 + 24);
  v16 = &v4[*(_DWORD *)(a1 + 28)];
  if ( v4 == v16 )
    return 0;
  while ( 1 )
  {
    v6 = *v4;
    v19 = v6;
    v20 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v20);
    v7 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 36))(*(_DWORD *)(*(_DWORD *)v6 + 36), v6);
    IsQuadrantRegion = SnapLayoutHelpers::IsQuadrantRegion(v7);
    if ( (a3 & 1) == 0 && ((a3 & 2) == 0 || IsQuadrantRegion) && ((a3 & 4) == 0 || !IsQuadrantRegion) )
      goto LABEL_12;
    v9 = (_DWORD *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v19 + 32))(
                     *(_DWORD *)(*(_DWORD *)v19 + 32),
                     v19,
                     &v18);
    v10 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int *))(*(_DWORD *)*v9 + 48))(
                    *(_DWORD *)(*(_DWORD *)*v9 + 48),
                    *v9,
                    a2,
                    &v17);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v18);
    if ( (int)v10 < 0 )
      break;
    if ( v17 )
    {
      v12 = (void *)CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
                      &v20,
                      v11);
      v10 = v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
          v12,
          v13,
          v14,
          v15);
        goto LABEL_15;
      }
    }
LABEL_12:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    if ( ++v4 == v16 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    v10,
    v13,
    v14,
    v15);
LABEL_15:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  return v10;
}
