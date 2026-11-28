/*
 * XREFs of ?DismissView@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEDB4
 * Callers:
 *     _lambda_5eedf800ef2f471a3f633affabacaae5_::operator() @ 0x1009EFAE (_lambda_5eedf800ef2f471a3f633affabacaae5_--operator().c)
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z @ 0x1009F1A3 (-s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE622 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB2F7 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall CredentialResetExperienceManager::DismissView(RTL_SRWLOCK *this)
{
  int *v1; // edi
  RTL_SRWLOCK *v3; // esi
  int v4; // esi
  void *v5; // eax
  void *v6; // edi
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+10h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v12; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h] BYREF
  int v14[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v1 = (int *)&this[27];
  if ( !this[27].Ptr )
  {
    wil::details::in1diag3::Return_Hr(
      253,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      (void *)0x8000FFFF,
      v8,
      v9,
      v10);
    return -2147418113;
  }
  v14[0] = 0;
  v3 = this + 26;
  v15 = 0;
  AcquireSRWLockShared(this + 26);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(v14, v1);
  if ( v3 )
  {
    v12 = v3;
    v11 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  v4 = v14[0];
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v14[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v14[0] + 12),
                 v14[0],
                 1);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    v6 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
                   v14,
                   &v13);
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v13 + 196))(
                     *(_DWORD *)(*(_DWORD *)v13 + 196),
                     v13,
                     0);
      if ( (int)v6 >= 0 )
      {
        CredentialResetExperienceManager::s_ReportRunning(0);
        v6 = 0;
        goto LABEL_13;
      }
      v7 = 265;
    }
    else
    {
      v7 = 264;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      v6,
      v8,
      v9,
      v10);
    v4 = v14[0];
LABEL_13:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    261,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
    v5,
    v8,
    v9,
    v10);
  v4 = v14[0];
LABEL_14:
  v15 = -1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return (int)v6;
}
