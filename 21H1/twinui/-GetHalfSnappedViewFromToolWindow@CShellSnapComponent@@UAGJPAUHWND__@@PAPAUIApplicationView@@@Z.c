/*
 * XREFs of ?GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UAGJPAUHWND__@@PAPAUIApplicationView@@@Z @ 0x10385AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D68A5 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@ABU_GUID@@PAPAX@Z @ 0x1038D1FF (-CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUI.c)
 */

int __stdcall CShellSnapComponent::GetHalfSnappedViewFromToolWindow(
        CShellSnapComponent *this,
        HWND hWnd,
        struct IApplicationView **a3)
{
  int v4; // edi
  void *v5; // eax
  int v6; // esi
  int v7; // ecx
  void *v8; // eax
  int v9; // edx
  int *v10; // edi
  int v11; // esi
  HWND v12; // eax
  DWORD v13; // eax
  void *v14; // eax
  int v15; // ecx
  void *v16; // eax
  void *v17; // eax
  unsigned int v18; // [esp+30h] [ebp-40h]
  const char *v19; // [esp+34h] [ebp-3Ch]
  int v20; // [esp+38h] [ebp-38h]
  LPVOID pv; // [esp+3Ch] [ebp-34h] BYREF
  struct IApplicationView *v22; // [esp+40h] [ebp-30h] BYREF
  int v23; // [esp+44h] [ebp-2Ch] BYREF
  int v24; // [esp+48h] [ebp-28h] BYREF
  int v25; // [esp+4Ch] [ebp-24h] BYREF
  unsigned int v26; // [esp+50h] [ebp-20h] BYREF
  int v27; // [esp+54h] [ebp-1Ch] BYREF
  DWORD WindowThreadProcessId; // [esp+58h] [ebp-18h]
  char *v29; // [esp+5Ch] [ebp-14h]
  int *v30; // [esp+60h] [ebp-10h] BYREF
  int v31; // [esp+64h] [ebp-Ch]
  int v32; // [esp+68h] [ebp-8h]
  int v33; // [esp+6Ch] [ebp-4h]
  void *retaddr; // [esp+74h] [ebp+4h]

  *a3 = 0;
  if ( (GetWindowLongW(hWnd, -20) & 0x80080) != 0x80080 )
    return -2147024809;
  v25 = 0;
  v4 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND, GUID *, GUID *, int *))(*(_DWORD *)v4 + 44))(
                 *(_DWORD *)(*(_DWORD *)v4 + 44),
                 v4,
                 hWnd,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &v25);
  v6 = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      385,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v5,
      v18,
      v19,
      v20);
    goto LABEL_25;
  }
  v24 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  v8 = (void *)CSnappedWindowModel_CreateInstance(0, *((_DWORD *)this + 6), *((_DWORD *)this + 5), 2, v7, &v24);
  v6 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      393,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v8,
      v18,
      v19,
      v20);
    goto LABEL_24;
  }
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, int, int, int **))(*(_DWORD *)v24 + 12))(
         *(_DWORD *)(*(_DWORD *)v24 + 12),
         v24,
         v25,
         2,
         &v30);
  if ( v6 < 0 )
  {
    v9 = 399;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      v9,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (void *)v6,
      v18,
      v19,
      v20);
    goto LABEL_23;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0);
  if ( !WindowThreadProcessId )
  {
    v6 = -2147023496;
    v9 = 404;
    goto LABEL_11;
  }
  v10 = v30;
  v29 = (char *)&v30[v31];
  if ( v30 == (int *)v29 )
  {
LABEL_22:
    v6 = -2147467259;
    goto LABEL_23;
  }
  while ( 1 )
  {
    v11 = *v10;
    v26 = v11;
    v27 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v27);
    (*(void (__thiscall **)(_DWORD, int, struct IApplicationView **))(*(_DWORD *)v11 + 56))(
      *(_DWORD *)(*(_DWORD *)v11 + 56),
      v11,
      &v22);
    v23 = 0;
    if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v22, &v23) < 0 )
      goto LABEL_21;
    v12 = (HWND)(*(int (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v26 + 40))(
                  *(_DWORD *)(*(_DWORD *)v26 + 40),
                  v26);
    v13 = GetWindowThreadProcessId(v12, 0);
    if ( v13 != WindowThreadProcessId )
      goto LABEL_21;
    v26 = 0;
    pv = 0;
    v14 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *, LPVOID *))(*(_DWORD *)v23 + 16))(
                    *(_DWORD *)(*(_DWORD *)v23 + 16),
                    v23,
                    &v26,
                    &pv);
    if ( (int)v14 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v14,
      v18,
      v19,
      v20);
LABEL_20:
    v16 = pv;
    pv = 0;
    CoTaskMemFree(v16);
LABEL_21:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    if ( ++v10 == (int *)v29 )
      goto LABEL_22;
  }
  v15 = 0;
  if ( !v26 )
    goto LABEL_20;
  while ( *((HWND *)pv + v15) != hWnd )
  {
    if ( ++v15 >= v26 )
      goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v22);
  *a3 = v22;
  v17 = pv;
  pv = 0;
  CoTaskMemFree(v17);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  v6 = 0;
LABEL_23:
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)&v30);
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
LABEL_25:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
  return v6;
}
