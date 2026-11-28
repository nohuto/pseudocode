/*
 * XREFs of ??$QueueTask@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_c911971fb95771a77e8675ebbc86f943_@@@Z @ 0x100B1302
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_61939c059b140facabef22319b239efc_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivatedEventArgs@Activation@ApplicationModel@2@ABV_lambda_61939c059b140facabef22319b239efc_@@@Z @ 0x100B1273 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_c911971fb95771a77e8675ebbc86f943_@@@Z @ 0x100B135C (--$Make@V-$CTaskWrapper@V_lambda_c911971fb95771a77e8675ebbc86f943_@@@ComTaskPool@Internal@Window.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_c911971fb95771a77e8675ebbc86f943_>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // ebx
  int (__stdcall *v8)(_DWORD); // edi
  int v10; // [esp-4h] [ebp-14h]
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v5 = (int *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c911971fb95771a77e8675ebbc86f943_>,_lambda_c911971fb95771a77e8675ebbc86f943_>(
                &v11,
                a4);
  v6 = *v5;
  *v5 = 0;
  if ( v11 )
  {
    v10 = v11;
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v10);
  }
  v7 = SHTaskPoolQueueTask(1, a2, 0, 0, v6, 0);
  if ( v6 )
  {
    v8 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v6 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v7;
}
