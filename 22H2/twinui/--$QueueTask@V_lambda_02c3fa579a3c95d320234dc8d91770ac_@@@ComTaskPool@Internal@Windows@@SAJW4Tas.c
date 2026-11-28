/*
 * XREFs of ??$QueueTask@V_lambda_02c3fa579a3c95d320234dc8d91770ac_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_02c3fa579a3c95d320234dc8d91770ac_@@@Z @ 0x1802AE864
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_686aca3851f73e88f84f343b815c2eaf_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_686aca3851f73e88f84f343b815c2eaf_@@@Z @ 0x1802AF020 (--$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExpe.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EB4C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_02c3fa579a3c95d320234dc8d91770ac_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rdi
  _OWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    v7 = v8;
    v8[1] = *(_OWORD *)a4;
    *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 16);
    *(_QWORD *)v8 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_02c3fa579a3c95d320234dc8d91770ac_>::`vftable';
  }
  v9 = SHTaskPoolQueueTask(1LL, a2, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
