/*
 * XREFs of ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x102C6F48
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QAEJXZ @ 0x102C6A47 (-CreateAndShow@CLockScreenConsentDialog@@QAEJXZ.c)
 *     ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC (-ShowDialog@StorePopup@@YGJPBGIIIAAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z @ 0x103B3D0D (-_ShowDialog@CStorageLibraryUI@@AAEJPAUHWND__@@PAUIShellItem@@1PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101BC6B8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Founda.c)
 */

int __thiscall CMessageDialogHelper::ShowMessageDialogAndWait(CMessageDialogHelper *this, enum tagCOWAIT_FLAGS a2)
{
  signed int v3; // esi
  int v4; // esi
  _DWORD **v5; // ecx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-8h] BYREF
  _DWORD **v8; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 48));
  if ( !*((_BYTE *)this + 72) )
  {
    v8 = 0;
    v4 = *((_DWORD *)this + 9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD ***))(*(_DWORD *)v4 + 60))(*(_DWORD *)(*(_DWORD *)v4 + 60), v4, &v8);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 19);
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, char *))**v8)(
             **v8,
             v8,
             &_GUID_b8770535_6a4b_52b1_b578_f3cdc5007a1f,
             (char *)this + 76);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v3 >= 0 )
  {
    v5 = (_DWORD **)*((_DWORD *)this + 19);
    if ( v5 )
      v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
             v5,
             *((_DWORD *)this + 19));
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
  return v3;
}
