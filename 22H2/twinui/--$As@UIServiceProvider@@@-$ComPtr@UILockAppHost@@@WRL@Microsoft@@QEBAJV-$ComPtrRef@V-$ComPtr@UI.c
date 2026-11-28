/*
 * XREFs of ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180014F9C
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x180014EAC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x180210A14 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x18021217C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802152E0 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x18034FBEC (_anonymous_namespace_--AboveLockActivateByAppId.c)
 *     ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180360770 (-v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return v4(v2, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, a2);
}
