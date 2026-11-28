/*
 * XREFs of ?CancelMessageDialog@CMessageDialogHelper@@QAEJXZ @ 0x103B0829
 * Callers:
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$As@UIAsyncInfo@@@?$ComPtr@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x103AE9D3 (--$As@UIAsyncInfo@@@-$ComPtr@U-$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Win.c)
 */

int __thiscall CMessageDialogHelper::CancelMessageDialog(CMessageDialogHelper *this)
{
  int v2; // edi
  int v3; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  v3 = *((_DWORD *)this + 11);
  *((_BYTE *)this + 72) = 1;
  *((_DWORD *)this + 10) = v3;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( *((_DWORD *)this + 19) )
  {
    lpCriticalSection = 0;
    v2 = Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>::As<IAsyncInfo>(
           (_DWORD *)this + 19,
           (int *)&lpCriticalSection);
    if ( v2 >= 0 )
      ((void (__thiscall *)(_RTL_CRITICAL_SECTION *, LPCRITICAL_SECTION))lpCriticalSection->DebugInfo[1].CriticalSection)(
        lpCriticalSection->DebugInfo[1].CriticalSection,
        lpCriticalSection);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&lpCriticalSection);
  }
  return v2;
}
