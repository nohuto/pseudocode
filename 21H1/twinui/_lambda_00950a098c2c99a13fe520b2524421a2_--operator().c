/*
 * XREFs of _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x103AF568 (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__W_ea_103AF568.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z @ 0x102C3BB4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QBEJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QAEJXZ @ 0x103B0829 (-CancelMessageDialog@CMessageDialogHelper@@QAEJXZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QAEJPAPAUHWND__@@@Z @ 0x103B1340 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QAEJPAPAUHWND__@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z @ 0x103B1FAF (-ManageStage@AsyncWindowOperation@Internal@Windows@@QAEJW4AsyncStage@23@JABVCResultBase@23@@Z.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YGJJ_NIIPAX@Z @ 0x103B308B (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YGJJ_NIIPAX@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D (-_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z.c)
 *     _SHLoadLibraryFromItem@16 @ 0x103B415D (_SHLoadLibraryFromItem@16.c)
 */

int __thiscall lambda_00950a098c2c99a13fe520b2524421a2_::operator()(
        CStorageLibraryUI **this,
        int a2,
        int a3,
        struct IShellItem *a4,
        struct IShellItem *a5,
        Windows::Internal::CResultBase *a6)
{
  char v6; // bl
  int v8; // esi
  bool v9; // al
  int v10; // ecx
  CMessageDialogHelper *v11; // ecx
  int v12; // eax
  int v13; // eax
  int v15; // [esp-Ch] [ebp-20h]
  bool v16; // [esp-8h] [ebp-1Ch]
  unsigned int v17; // [esp-4h] [ebp-18h]
  unsigned int v18; // [esp+0h] [ebp-14h]
  void *v19; // [esp+4h] [ebp-10h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-8h] BYREF
  bool v21; // [esp+13h] [ebp-1h] BYREF

  v6 = 1;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      v21 = 0;
      if ( Windows::Internal::AsyncWindowOperation::GetOwner(
             (Windows::Internal::AsyncWindowOperation *)(this + 2),
             (HWND *)&lpCriticalSection) < 0 )
        goto LABEL_12;
      v8 = CStorageLibraryUI::_ShowDialog(this[1], (HWND)lpCriticalSection, a4, a5, &v21);
      if ( v8 < 0 )
        goto LABEL_12;
      v9 = v21;
      if ( v21 )
      {
        lpCriticalSection = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&lpCriticalSection);
        v8 = SHLoadLibraryFromItem(v10, &lpCriticalSection);
        if ( v8 >= 0 )
        {
          v8 = ((int (__thiscall *)(DWORD, LPCRITICAL_SECTION, struct IShellItem *))lpCriticalSection->DebugInfo->Flags)(
                 lpCriticalSection->DebugInfo->Flags,
                 lpCriticalSection,
                 a5);
          if ( v8 >= 0 )
            v8 = ((int (__thiscall *)(_RTL_CRITICAL_SECTION *, LPCRITICAL_SECTION))lpCriticalSection->DebugInfo[2].CriticalSection)(
                   lpCriticalSection->DebugInfo[2].CriticalSection,
                   lpCriticalSection);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&lpCriticalSection);
        v9 = v21;
      }
      if ( v8 < 0 || !v9 )
LABEL_12:
        v6 = 0;
      *((_BYTE *)a6 + 8) = v6;
    }
  }
  else if ( a2 == 2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this[1] + 36));
    v11 = (CMessageDialogHelper *)*((_DWORD *)this[1] + 15);
    if ( v11 )
      CMessageDialogHelper::CancelMessageDialog(v11);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  v12 = SharedConvertHResultToOpportunisticWinRTFileAPIError(v15, v16, v17, v18, v19);
  v13 = Windows::Internal::CResultBase::MapErrorIfCanceled(a6, v12);
  return Windows::Internal::AsyncWindowOperation::ManageStage(this + 2, a2, v13, a6);
}
