/*
 * XREFs of ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ @ 0x101B7636
 * Callers:
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EAEXXZ @ 0x101BB340 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EAEXXZ @ 0x101BB360 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 */

void __thiscall HostedApplicationExperienceManager::HostedApplicationActivationContext::~HostedApplicationActivationContext(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this)
{
  char *v2; // esi
  void *v3; // ecx
  void *v4; // ecx
  void (__thiscall ***v5)(_DWORD, int); // ebx
  void (__cdecl *v6)(PTP_TIMER); // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  if ( *((_DWORD *)this + 11) )
  {
    v7 = *((_DWORD *)this + 11);
    v6 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)this + 6);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 5);
  v2 = (char *)this + 8;
  v8 = 0;
  if ( *((_DWORD *)this + 4) )
    CCrashDetector::StopMonitoring((HostedApplicationExperienceManager::HostedApplicationActivationContext *)((char *)this + 8));
  LOBYTE(v8) = 1;
  v3 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  LOBYTE(v8) = 3;
  v5 = *(void (__thiscall ****)(_DWORD, int))v2;
  *(_DWORD *)v2 = 0;
  if ( v5 )
    (**v5)(v5, 1);
  v8 = 4;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 1);
}
