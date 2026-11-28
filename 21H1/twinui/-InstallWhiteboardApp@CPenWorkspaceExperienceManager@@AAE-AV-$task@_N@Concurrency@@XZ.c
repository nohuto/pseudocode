/*
 * XREFs of ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YGJPAVCPenWorkspaceExperienceManager@@PAVWeakRef@01@@Z @ 0x10136921 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YGJPAVCPenWorkspaceExperienceManager@.c)
 *     Concurrency::create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101373D5 (Concurrency--create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 *     ??0task_options@Concurrency@@QAE@XZ @ 0x10137FC6 (--0task_options@Concurrency@@QAE@XZ.c)
 *     ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C (--1task_options@Concurrency@@QAE@XZ.c)
 *     ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10139E53 (-InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int *__thiscall CPenWorkspaceExperienceManager::InstallWhiteboardApp(CPenWorkspaceExperienceManager *this, int *a2)
{
  int *v3; // eax
  Concurrency::task_options *v4; // edi
  int v5; // ecx
  int v7[6]; // [esp-8h] [ebp-4Ch] BYREF
  _BYTE v8[20]; // [esp+10h] [ebp-34h] BYREF
  int v9; // [esp+24h] [ebp-20h] BYREF
  std::_Ref_count_base *v10; // [esp+28h] [ebp-1Ch]
  Microsoft::WRL::WeakRef *v11; // [esp+2Ch] [ebp-18h] BYREF
  int v12; // [esp+30h] [ebp-14h]
  int v13[3]; // [esp+34h] [ebp-10h] BYREF
  int v14; // [esp+40h] [ebp-4h]

  v12 = 0;
  v13[0] = 0;
  v14 = 1;
  if ( (int)CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(this) < 0
    || (v11 = (Microsoft::WRL::WeakRef *)v13,
        v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((int **)&v11),
        Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((int)this, v3) < 0) )
  {
    LOBYTE(v11) = 0;
    Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___(a2, (int)v11);
    v12 = 1;
  }
  else
  {
    v4 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
    v7[1] = v5;
    LOBYTE(v14) = 2;
    v11 = (Microsoft::WRL::WeakRef *)v7;
    v7[0] = v13[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v7);
    LOBYTE(v14) = 2;
    Concurrency::create_task__lambda_71bd5d3302ef031a8aa61eecda552bad___(&v9, (int)v4, v7[0], (int)this);
    LOBYTE(v14) = 5;
    Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a2, &v9);
    v12 = 1;
    LOBYTE(v14) = 6;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  LOBYTE(v14) = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v13);
  return a2;
}
