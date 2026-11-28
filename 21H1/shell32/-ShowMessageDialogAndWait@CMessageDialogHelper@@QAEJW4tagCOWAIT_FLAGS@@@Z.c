/*
 * XREFs of ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x69B5CF83
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B (-ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@?$ComPtr@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69B5B065 (--$As@U-$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@-$ComPtr@U-$IAsy.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x69B5B517 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Founda.c)
 */

int __thiscall CMessageDialogHelper::ShowMessageDialogAndWait(CMessageDialogHelper *this, enum tagCOWAIT_FLAGS a2)
{
  _RTL_CRITICAL_SECTION *v3; // edi
  int v4; // esi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, unsigned int *); // edi
  _DWORD **v7; // ecx
  unsigned int v9[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v10 = 0;
  if ( !*((_BYTE *)this + 72) )
  {
    v9[0] = 0;
    LOBYTE(v10) = 1;
    v5 = *((_DWORD *)this + 9);
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 60);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
    v4 = v6(v6, v5, v9);
    if ( v4 >= 0 )
      v4 = Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>::As<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
             (_DWORD ***)v9,
             (int *)this + 19);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  }
  v10 = -1;
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v4 >= 0 )
  {
    v7 = (_DWORD **)*((_DWORD *)this + 19);
    if ( v7 )
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
             v7,
             *((_DWORD *)this + 19));
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 9);
  return v4;
}
