/*
 * XREFs of ?DismissWindows@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEED0
 * Callers:
 *     _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE (_lambda_5eedf800ef2f471a3f633affabacaae5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB2F7 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall CredentialResetExperienceManager::DismissWindows(RTL_SRWLOCK *this)
{
  int *v1; // edi
  RTL_SRWLOCK *v3; // esi
  void *LastError; // edi
  int v5; // edx
  LPARAM v6; // [esp-4h] [ebp-34h]
  void *v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  const char *v9; // [esp+8h] [ebp-28h]
  int lParam; // [esp+10h] [ebp-20h] BYREF
  void (__stdcall *lParam_4)(PSRWLOCK); // [esp+14h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v12; // [esp+18h] [ebp-18h] BYREF
  int v13; // [esp+1Ch] [ebp-14h] BYREF
  int v14[3]; // [esp+20h] [ebp-10h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v1 = (int *)&this[27];
  if ( !this[27].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      214,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (void *)0x8000FFFF,
      HIDWORD(v6),
      v8,
      (int)v9);
    return -2147418113;
  }
  v13 = 0;
  v3 = this + 26;
  v15 = 0;
  AcquireSRWLockShared(this + 26);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v13, v1);
  if ( v3 )
  {
    v12 = v3;
    lParam_4 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&lParam_4, &v12);
  }
  v14[0] = 0;
  LOBYTE(v15) = 1;
  LastError = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                        &v13,
                        v14);
  if ( (int)LastError < 0 )
  {
    v5 = 223;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      LastError,
      HIDWORD(v6),
      v8,
      (int)v9);
    goto LABEL_13;
  }
  LastError = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14[0] + 24))(
                        *(_DWORD *)(*(_DWORD *)v14[0] + 24),
                        v14[0],
                        &lParam);
  if ( (int)LastError < 0 )
  {
    v5 = 226;
    goto LABEL_9;
  }
  LODWORD(v6) = lParam;
  if ( EnumWindows(ModalWindowExperienceManager::_CloseWindowIfOwned, v6) )
    LastError = 0;
  else
    LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
                          v7,
                          (unsigned int)v8,
                          v9);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
  v15 = -1;
  if ( v13 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  return (int)LastError;
}
