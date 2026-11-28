/*
 * XREFs of ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ @ 0x100F8BA5
 * Callers:
 *     ?EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UAEJPAUIServiceProvider@@@Z @ 0x100F8B50 (-EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UAEJPAUIServiceProv.c)
 * Callees:
 *     ?Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z @ 0x100A7140 (-Register@CImmersiveSessionIdleDetector@@UAGJPAUIImmersiveSessionIdleNotification@@PAK@Z.c)
 *     ??0CMarshaledInterface@@QAE@ABV0@@Z @ 0x100AC2DF (--0CMarshaledInterface@@QAE@ABV0@@Z.c)
 *     ?GetIdleState@CImmersiveSessionIdleDetector@@UAGJPAH@Z @ 0x100AE400 (-GetIdleState@CImmersiveSessionIdleDetector@@UAGJPAH@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z @ 0x100F8C70 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___ @ 0x1013D5CF (MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___.c)
 *     ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QAE@XZ @ 0x1013D674 (--1-$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QAE@XZ.c)
 */

void *__thiscall DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector(
        DesktopSingleViewShellExperiencePersonality *this)
{
  CImmersiveSessionIdleDetector *v2; // ecx
  int (__stdcall *v3)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // esi
  void *v4; // eax
  void *v5; // esi
  CImmersiveSessionIdleDetector *v6; // ecx
  int (__stdcall *v7)(CImmersiveSessionIdleDetector *, int *); // esi
  void *IdleState; // eax
  CImmersiveSessionIdleDetector *v10; // [esp+0h] [ebp-2Ch] BYREF
  int *v11; // [esp+4h] [ebp-28h]
  unsigned int v12; // [esp+8h] [ebp-24h]
  const char *v13; // [esp+Ch] [ebp-20h]
  int v14; // [esp+10h] [ebp-1Ch]
  int v15; // [esp+18h] [ebp-14h] BYREF
  struct IImmersiveSessionIdleNotification *v16[4]; // [esp+1Ch] [ebp-10h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)&v10,
    (const struct CMarshaledInterface *)(*((_DWORD *)this + 1) + 68));
  MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_((char)v10, this);
  v16[3] = 0;
  v2 = (CImmersiveSessionIdleDetector *)*((_DWORD *)this + 3);
  v11 = (int *)((char *)this + 16);
  v10 = v16[0];
  v3 = *(int (__stdcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_DWORD *)v2 + 16);
  if ( v3 == CImmersiveSessionIdleDetector::Register )
    v4 = (void *)CImmersiveSessionIdleDetector::Register(v2, v10, (unsigned int *)v11);
  else
    v4 = (void *)((int (__thiscall *)(_DWORD, CImmersiveSessionIdleDetector *, CImmersiveSessionIdleDetector *, int *))v3)(
                   *(_DWORD *)(*(_DWORD *)v2 + 16),
                   v2,
                   v10,
                   v11);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (CImmersiveSessionIdleDetector *)*((_DWORD *)this + 3);
    v7 = *(int (__stdcall **)(CImmersiveSessionIdleDetector *, int *))(*(_DWORD *)v6 + 12);
    v11 = &v15;
    v10 = v6;
    if ( v7 == CImmersiveSessionIdleDetector::GetIdleState )
      IdleState = (void *)CImmersiveSessionIdleDetector::GetIdleState(v10, v11);
    else
      IdleState = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveSessionIdleDetector *, int *), CImmersiveSessionIdleDetector *, int *))v7)(
                            v7,
                            v10,
                            v11);
    if ( (int)IdleState >= 0 )
      CSingleViewShellExperience::OnSessionIdleStateChanged(*((CSingleViewShellExperience **)this + 1), v15);
    else
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
        IdleState,
        v12,
        v13,
        v14);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      88,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
      v4,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(v16);
  return v5;
}
