/*
 * XREFs of ??$QueueTask@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@Z @ 0x101A9856
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_e49d66db357d56e89e669ff0525685f8_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivationErrorPopup@@ABV_lambda_e49d66db357d56e89e669ff0525685f8_@@@Z @ 0x101A9990 (--$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_e4.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@Z @ 0x101A95A5 (--$Make@V-$CTaskWrapper@V_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_8118b1ee7551bddcd3032a8a89f0fc20_>(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  _DWORD **v5; // eax
  _DWORD *v6; // esi
  int v7; // ebx
  unsigned int (__stdcall *v8)(_DWORD *); // edi
  _DWORD *v10; // [esp-4h] [ebp-14h]
  _DWORD *v11; // [esp+Ch] [ebp-4h] BYREF

  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8118b1ee7551bddcd3032a8a89f0fc20_>,_lambda_8118b1ee7551bddcd3032a8a89f0fc20_>(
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
  v7 = SHTaskPoolQueueTask(1, a2, a3, 0, v6, 0);
  if ( v6 )
  {
    v8 = *(unsigned int (__stdcall **)(_DWORD *))(*v6 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v8)(*(_DWORD *)(*v6 + 8), v6);
  }
  return v7;
}
