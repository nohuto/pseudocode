/*
 * XREFs of ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x180211B54
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180213400 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180087A70 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x180209C30 (Concurrency--task_bool_--task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x180209F48 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     Concurrency::create_task__lambda_10e63c565a890213803308da632df03c___ @ 0x18020B9BC (Concurrency--create_task__lambda_10e63c565a890213803308da632df03c___.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18020CDF8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18020DBD4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180211998 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall CPenWorkspaceExperienceManager::InstallWhiteboardApp(
        CPenWorkspaceExperienceManager *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  Concurrency::task_options *v5; // rbx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-48h]
  __int64 v10[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v11[48]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF
  __int64 *v13; // [rsp+B8h] [rbp+38h] BYREF

  v12 = 0LL;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(a1) < 0
    || (v13 = &v12,
        v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13),
        (int)Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)a1, v4) < 0) )
  {
    Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___(a2);
  }
  else
  {
    v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v11);
    v13 = v10;
    v10[0] = v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
    v10[1] = (__int64)a1;
    Concurrency::create_task__lambda_10e63c565a890213803308da632df03c___(&v8, v10, (__int64)v5);
    Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a2 != &v8 )
    {
      a2[1] = (__int64)v9;
      v9 = 0LL;
      v6 = *a2;
      *a2 = v8;
      v8 = v6;
    }
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return a2;
}
