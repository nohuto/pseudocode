/*
 * XREFs of ?_CreateImpl@?$task@E@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013AEE8
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     ?_CreateImpl@?$task@X@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1013B0A2 (-_CreateImpl@-$task@X@Concurrency@@QAEXPAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$make_shared@U?$_Task_impl@E@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUscheduler_ptr@3@@std@@YG?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AAPAV_CancellationTokenState@details@pplx@@AAUscheduler_ptr@Concurrency@@@Z @ 0x1013748F (--$make_shared@U-$_Task_impl@E@details@Concurrency@@AAPAV_CancellationTokenState@2pplx@@AAUsched.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z @ 0x10137BE7 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QAE@$$QAV01@@Z.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ??0CancellationTokenRegistration_TaskProc@details@pplx@@QAE@P6AXPAX@Z0H@Z @ 0x10137C9D (--0CancellationTokenRegistration_TaskProc@details@pplx@@QAE@P6AXPAX@Z0H@Z.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B9EC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@2.c)
 */

void __thiscall Concurrency::task<unsigned char>::_CreateImpl(
        int *this,
        std::_Ref_count_base *a2,
        int a3,
        std::_Ref_count_base *a4,
        int a5)
{
  pplx::details::CancellationTokenRegistration_TaskProc *v6; // ebx
  int *v7; // eax
  int *v8; // esi
  int *v9; // esi
  int v10; // edx
  _DWORD *v11; // eax
  int v12; // ecx
  _DWORD *v13; // esi
  pplx::details::_CancellationTokenState *v14; // edi
  pplx::details::CancellationTokenRegistration_TaskProc *v15; // eax
  void (__cdecl *v16)(void *); // [esp-4h] [ebp-44h]
  int v17; // [esp+10h] [ebp-30h] BYREF
  std::_Ref_count_base *v18; // [esp+14h] [ebp-2Ch]
  int v19; // [esp+18h] [ebp-28h]
  int v20; // [esp+20h] [ebp-20h] BYREF
  std::_Ref_count_base *v21; // [esp+24h] [ebp-1Ch]
  int v22; // [esp+28h] [ebp-18h]
  int v23; // [esp+2Ch] [ebp-14h] BYREF
  std::_Ref_count_base *v24; // [esp+30h] [ebp-10h] BYREF
  int v25; // [esp+3Ch] [ebp-4h]

  v6 = 0;
  v22 = 0;
  v25 = 0;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    &v17,
    &a3);
  v19 = a5;
  v24 = a2;
  LOBYTE(v25) = 2;
  v7 = std::make_shared<Concurrency::details::_Task_impl<unsigned char>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
         &v20,
         (int *)&v24,
         (int)&v17);
  LOBYTE(v25) = 1;
  v8 = v7;
  v22 = 1;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  v9 = std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v23, v8);
  v10 = v9[1];
  v9[1] = this[1];
  v11 = (_DWORD *)*this;
  this[1] = v10;
  v12 = *v9;
  *v9 = (int)v11;
  *this = v12;
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  LOBYTE(v25) = 0;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  if ( a2 != (std::_Ref_count_base *)2 )
  {
    v13 = (_DWORD *)*this;
    v14 = *(pplx::details::_CancellationTokenState **)(*this + 60);
    v15 = (pplx::details::CancellationTokenRegistration_TaskProc *)operator new(0x1Cu);
    v22 = (int)v15;
    if ( v15 )
      v6 = pplx::details::CancellationTokenRegistration_TaskProc::CancellationTokenRegistration_TaskProc(
             v15,
             v16,
             v13,
             (int)v16);
    pplx::details::_CancellationTokenState::_RegisterCallback(v14, v6);
    v13[16] = v6;
  }
  v25 = -1;
  if ( a4 )
    std::_Ref_count_base::_Decref(a4);
}
