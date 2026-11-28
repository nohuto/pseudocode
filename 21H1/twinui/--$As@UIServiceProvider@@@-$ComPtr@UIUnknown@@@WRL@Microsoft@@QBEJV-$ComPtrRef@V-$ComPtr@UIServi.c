/*
 * XREFs of ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009F26F
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z @ 0x1009F1A3 (-s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z @ 0x10250A67 (-GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x102539C8 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x1034A835 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 *     ?v_QueryService@CSearchServicesProvider@@MAEJABU_GUID@@0PAPAX@Z @ 0x103588F0 (-v_QueryService@CSearchServicesProvider@@MAEJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>(_DWORD ***this, int a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int))***this;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, a2);
}
