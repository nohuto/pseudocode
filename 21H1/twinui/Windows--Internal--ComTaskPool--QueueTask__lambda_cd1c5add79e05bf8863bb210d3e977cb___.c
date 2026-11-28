/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_cd1c5add79e05bf8863bb210d3e977cb___ @ 0x100F3614
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_02888501eee424fd3455586eb536162a___ @ 0x100F35BA (CreationThreadDispatcher--RunAsync__lambda_02888501eee424fd3455586eb536162a___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb_____lambda_cd1c5add79e05bf8863bb210d3e977cb___ @ 0x100F366E (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd1c5add79e05.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_cd1c5add79e05bf8863bb210d3e977cb___(
        int a1,
        int a2,
        int a3,
        int a4)
{
  _DWORD **v5; // eax
  _DWORD *v6; // esi
  int v7; // ebx
  unsigned int (__stdcall *v8)(_DWORD *); // edi
  _DWORD *v10; // [esp-4h] [ebp-14h]
  _DWORD *v11; // [esp+Ch] [ebp-4h] BYREF

  v5 = (_DWORD **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd1c5add79e05bf8863bb210d3e977cb_____lambda_cd1c5add79e05bf8863bb210d3e977cb___(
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
  v7 = SHTaskPoolQueueTask(3, a2, 0, 0, v6, 0);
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
