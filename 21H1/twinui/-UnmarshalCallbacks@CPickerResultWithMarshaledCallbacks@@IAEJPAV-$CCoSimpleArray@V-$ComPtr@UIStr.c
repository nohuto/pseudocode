/*
 * XREFs of ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJPAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1032CF06
 * Callers:
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1032BB70 (-Get@CUpdateFilesAsyncVectorViewResult@@QAEJPAPAU-$IVectorView@PAVUpdateFilesResult@Pickers@Stor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 */

int __userpurge CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<esi>,
        int a3)
{
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  unsigned int *v7; // ebx
  unsigned int *v8; // edi
  bool v9; // zf
  void *v11; // [esp+10h] [ebp-28h] BYREF
  int v12; // [esp+14h] [ebp-24h]
  int v13; // [esp+18h] [ebp-20h]
  int v14; // [esp+1Ch] [ebp-1Ch]
  CMarshaledInterface *v15; // [esp+20h] [ebp-18h]
  int v16; // [esp+24h] [ebp-14h]
  void *v17[3]; // [esp+28h] [ebp-10h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  v16 = a1;
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)a3);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v18 = 0;
  v17[0] = *(void **)(a1 + 12);
  v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (unsigned int)&v11,
         (unsigned int *)a1,
         a2,
         (unsigned int)v17[0],
         v4);
  v6 = 0;
  v7 = 0;
  if ( v5 >= 0 )
  {
    v8 = (unsigned int *)v17[0];
    do
    {
      if ( v7 >= v8 )
        break;
      v17[0] = 0;
      LOBYTE(v18) = 1;
      v9 = *(_DWORD *)(*(_DWORD *)(v16 + 8) + 4 * (_DWORD)v7) == 0;
      v15 = (CMarshaledInterface *)(*(_DWORD *)(v16 + 8) + 4 * (_DWORD)v7);
      if ( !v9 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
        v5 = CMarshaledInterface::_Unmarshal(
               (CMarshaledInterface::CMarshalStream **)v15,
               &_GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
               v17,
               0);
      }
      if ( v5 >= 0 )
        v5 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
               (unsigned int *)&v11,
               v7,
               (int *)v17,
               v6);
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v17);
      v7 = (unsigned int *)((char *)v7 + 1);
      v6 = 0;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 )
    {
      *(_DWORD *)a3 = v11;
      *(_DWORD *)(a3 + 8) = v13;
      *(_DWORD *)(a3 + 4) = v12;
      *(_DWORD *)(a3 + 12) = v14;
      v11 = 0;
      v13 = 0;
      v12 = 0;
      v14 = 0;
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(&v11);
  return v5;
}
