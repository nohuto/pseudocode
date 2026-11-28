/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z @ 0x1033B9E0 (-v_PerformPostPickerTasks@CFilePickerController@@MAEXPAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x103224CD (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIPickerVi.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x1032313F (BindCtx_CreateWithObjectParam_1.c)
 *     ?RemoveAll@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEXXZ @ 0x103258FC (-RemoveAll@-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UWait.c)
 *     ?_GetItemAt@@YGJPAUIObjectArray@@IPAPAUIShellItem@@@Z @ 0x103278CF (-_GetItemAt@@YGJPAUIObjectArray@@IPAPAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z @ 0x1033C885 (-AddWaitHandle@CWaitForApplications@@QAEJPAUIUnknown@@PAUIWaitHandle@@@Z.c)
 *     ?Wait@CWaitForApplications@@QAEXW4PICKER_SELECTION_MODE_FLAGS@@PAV?$CCoSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@@Z @ 0x1033C9B7 (-Wait@CWaitForApplications@@QAEXW4PICKER_SELECTION_MODE_FLAGS@@PAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 */

void __thiscall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2, bool a3)
{
  CPickerController *v3; // edi
  int *v4; // ebx
  LPBC v5; // esi
  int v6; // ecx
  int v7; // ecx
  struct IObjectArrayVtbl *lpVtbl; // ebx
  void *v9; // ecx
  void *v10; // ecx
  void *v11; // eax
  void *v12; // eax
  unsigned int v14; // esi
  bool v15; // zf
  unsigned int *v16; // ebx
  int v17; // edi
  int v18; // ecx
  unsigned int v19; // [esp+0h] [ebp-7Ch]
  struct IShellItem **v20; // [esp+4h] [ebp-78h]
  void *v21[4]; // [esp+10h] [ebp-6Ch] BYREF
  void *v22[4]; // [esp+20h] [ebp-5Ch] BYREF
  void *v23[4]; // [esp+30h] [ebp-4Ch] BYREF
  int v24; // [esp+40h] [ebp-3Ch]
  void *v25; // [esp+44h] [ebp-38h] BYREF
  CPickerController *v26; // [esp+48h] [ebp-34h]
  unsigned int v27; // [esp+4Ch] [ebp-30h]
  int v28; // [esp+50h] [ebp-2Ch] BYREF
  LPVOID v29; // [esp+54h] [ebp-28h] BYREF
  LPVOID pv; // [esp+58h] [ebp-24h] BYREF
  struct IWaitHandle *v31; // [esp+5Ch] [ebp-20h] BYREF
  LPBC v32; // [esp+60h] [ebp-1Ch] BYREF
  int v33; // [esp+64h] [ebp-18h] BYREF
  struct IUnknown *v34; // [esp+68h] [ebp-14h] BYREF
  struct IObjectArray v35; // [esp+6Ch] [ebp-10h] BYREF
  int v36; // [esp+78h] [ebp-4h]

  v3 = this;
  v26 = this;
  memset(v21, 0, sizeof(v21));
  memset(v22, 0, sizeof(v22));
  v4 = (int *)a2;
  v36 = 0;
  v27 = 0;
  if ( *((_DWORD *)a2 + 1) )
  {
    do
    {
      v35.lpVtbl = 0;
      v28 = 0;
      v29 = 0;
      pv = 0;
      v31 = 0;
      v34 = 0;
      LOBYTE(v36) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
      if ( _GetItemAt(v27, *v4, &v35, v19, v20) >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        if ( (*(int (__thiscall **)(_DWORD, struct IObjectArrayVtbl *, GUID *, int *))v35.lpVtbl->QueryInterface)(
               *(_DWORD *)v35.lpVtbl->QueryInterface,
               v35.lpVtbl,
               &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
               &v28) >= 0
          && (*(int (__thiscall **)(_DWORD, int, LPVOID *, _DWORD, LPVOID *))(*(_DWORD *)v28 + 16))(
               *(_DWORD *)(*(_DWORD *)v28 + 16),
               v28,
               &v29,
               0,
               &pv) >= 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
          if ( (*(int (__thiscall **)(CPickerController *, struct IObjectArrayVtbl *, LPVOID, _DWORD, struct IUnknown **))(*(_DWORD *)v3 + 80))(
                 v3,
                 v35.lpVtbl,
                 v29,
                 0,
                 &v34) >= 0 )
          {
            v5 = 0;
            v32 = 0;
            v25 = 0;
            v33 = 0;
            LOBYTE(v36) = 9;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
            if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))v34->QueryInterface)(
                   v34->QueryInterface,
                   v34,
                   &_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                   &v33) >= 0 )
            {
              v6 = v4[2];
              v24 = 4 * v27;
              if ( (*(int (__thiscall **)(_DWORD, int, LPVOID, void **, unsigned int))(*(_DWORD *)v33 + 20))(
                     *(_DWORD *)(*(_DWORD *)v33 + 20),
                     v33,
                     pv,
                     &v25,
                     4 * v27 + v6) >= 0 )
              {
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
                BindCtx_CreateWithObjectParam_1(v7, *(CDummyUnknown **)(v24 + v4[2]), &v32);
                v5 = v32;
              }
            }
            lpVtbl = v35.lpVtbl;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
            if ( (*((int (__thiscall **)(_DWORD, struct IObjectArrayVtbl *, LPBC, const GUID *, GUID *, struct IWaitHandle **))lpVtbl->QueryInterface
                  + 3))(
                   *((_DWORD *)lpVtbl->QueryInterface + 3),
                   lpVtbl,
                   v5,
                   &BHID_SFObject,
                   &_GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                   &v31) >= 0 )
              CWaitForApplications::AddWaitHandle((CWaitForApplications *)v21, v34, v31);
            LOBYTE(v36) = 8;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
            LOBYTE(v36) = 10;
            v9 = v25;
            v25 = 0;
            if ( !CAutoHandle_Policy<void *>::IsEmpty(v9) )
              CloseHandle(v10);
            LOBYTE(v36) = 6;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
            v3 = v26;
            v4 = (int *)a2;
          }
        }
      }
      LOBYTE(v36) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
      LOBYTE(v36) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
      LOBYTE(v36) = 12;
      v11 = pv;
      pv = 0;
      CoTaskMemFree(v11);
      LOBYTE(v36) = 2;
      v12 = v29;
      v29 = 0;
      CoTaskMemFree(v12);
      LOBYTE(v36) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
      LOBYTE(v36) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
    }
    while ( ++v27 < v4[1] );
  }
  memset(v23, 0, sizeof(v23));
  LOBYTE(v36) = 13;
  v14 = 0;
  v15 = *((_DWORD *)v3 + 131) == 0;
  v27 = 0;
  if ( !v15 )
  {
    v16 = 0;
    do
    {
      v25 = 0;
      LOBYTE(v36) = 14;
      if ( Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
             (unsigned int *)((char *)v16 + *((_DWORD *)v3 + 130) + 4),
             (int *)&v25) >= 0 )
      {
        v34 = 0;
        LOBYTE(v36) = 15;
        v17 = (int)v25;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
        if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, struct IUnknown **))(*(_DWORD *)v17 + 24))(
               *(_DWORD *)(*(_DWORD *)v17 + 24),
               v17,
               *((unsigned __int8 *)v26 + 136),
               &v34) >= 0
          && v34 )
        {
          v3 = v26;
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)v21,
            *(struct IUnknown **)((char *)v16 + *((_DWORD *)v26 + 130) + 4),
            (struct IWaitHandle *)v34);
        }
        else
        {
          v3 = v26;
          CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
            (unsigned int *)v23,
            v16,
            (int *)((char *)v16 + *((_DWORD *)v26 + 130) + 4),
            v18);
        }
        LOBYTE(v36) = 14;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v34);
        v14 = v27;
      }
      LOBYTE(v36) = 13;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
      ++v14;
      v16 += 3;
      v27 = v14;
    }
    while ( v14 < *((_DWORD *)v3 + 131) );
  }
  CWaitForApplications::Wait(this, v23);
  LOBYTE(v36) = 16;
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v23);
  v36 = 18;
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v22);
  LOBYTE(v36) = 19;
  CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::RemoveAll(v21);
}
