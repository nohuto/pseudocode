/*
 * XREFs of ?GetLockAppHost@@YGJPAPAUILockAppHost@@@Z @ 0x1009F29F
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z @ 0x1009F1A3 (-s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z @ 0x10250A67 (-GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x102539C8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x1034A835 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1009F3A5 (--$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall GetLockAppHost(_DWORD *this)
{
  int v2; // esi
  void *ActivationFactory; // esi
  int (__thiscall ***v4)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  int (__thiscall *v5)(_DWORD, _DWORD, GUID *, int *); // edi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-48h]
  const char *v9; // [esp+4h] [ebp-44h]
  int v10; // [esp+8h] [ebp-40h]
  int Buffer; // [esp+10h] [ebp-38h] BYREF
  int (__thiscall ***v12)(_DWORD, _DWORD, GUID *, int *); // [esp+14h] [ebp-34h] BYREF
  int v13; // [esp+18h] [ebp-30h] BYREF
  char v14; // [esp+1Fh] [ebp-29h]
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-28h] BYREF
  int v16; // [esp+34h] [ebp-14h]
  int v17; // [esp+44h] [ebp-4h]

  *this = 0;
  v14 = 0;
  Buffer = 0;
  if ( wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKAPPHOST_ACTIVE, &Buffer, (int)this) < 0 || !v14 || !Buffer )
    return -2147467259;
  v12 = 0;
  v17 = 0;
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"lockframework.LockAppBroker",
    0x1Cu,
    0x1Bu);
  LOBYTE(v17) = 1;
  v2 = v16;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  ActivationFactory = (void *)RoGetActivationFactory(v2, &_GUID_fcc7498e_d8cf_4993_a9ae_804193af19d7, &v12);
  LOBYTE(v17) = 0;
  v16 = 0;
  if ( (int)ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\LockScreenAppInterop.h",
      ActivationFactory,
      v8,
      v9,
      v10);
  }
  else
  {
    v13 = 0;
    LOBYTE(v17) = 2;
    v4 = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD))v12;
    v5 = **v12;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v6 = (void *)v5(v5, v4, &_GUID_91398107_1c08_44be_8b18_79322a23a71d, &v13);
    ActivationFactory = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\LockScreenAppInterop.h",
        v6,
        v8,
        v9,
        v10);
    }
    else
    {
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v13 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v13 + 12),
                                    v13,
                                    this);
      if ( (int)ActivationFactory >= 0 )
      {
        LOBYTE(v17) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        v17 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        return 0;
      }
    }
    LOBYTE(v17) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  v17 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return (int)ActivationFactory;
}
