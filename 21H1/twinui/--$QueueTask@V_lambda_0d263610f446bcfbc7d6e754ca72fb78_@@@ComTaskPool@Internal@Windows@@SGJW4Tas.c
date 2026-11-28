/*
 * XREFs of ??$QueueTask@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@Z @ 0x101E5DC4
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UAGJPBG00@Z @ 0x101E6540 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UAGJP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@Z @ 0x101E5C1D (--$Make@V-$CTaskWrapper@V_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@@ComTaskPool@Internal@Window.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask<_lambda_0d263610f446bcfbc7d6e754ca72fb78_>(int a1, int a2)
{
  _DWORD **v2; // eax
  _DWORD *v3; // esi
  int v4; // ebx
  unsigned int (__stdcall *v5)(_DWORD *); // edi
  _DWORD *v7; // [esp-4h] [ebp-14h]
  _DWORD *v8; // [esp+Ch] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d263610f446bcfbc7d6e754ca72fb78_>,_lambda_0d263610f446bcfbc7d6e754ca72fb78_>(
         &v8,
         a2);
  v3 = *v2;
  *v2 = 0;
  if ( v8 )
  {
    v7 = v8;
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v4 = SHTaskPoolQueueTask(1, 16, a1, 0, v3, 0);
  if ( v3 )
  {
    v5 = *(unsigned int (__stdcall **)(_DWORD *))(*v3 + 8);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, _DWORD *))v5)(*(_DWORD *)(*v3 + 8), v3);
  }
  return v4;
}
