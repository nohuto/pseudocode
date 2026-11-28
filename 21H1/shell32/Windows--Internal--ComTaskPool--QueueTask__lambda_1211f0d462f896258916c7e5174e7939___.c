/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994DCA
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x69ADF0DA (-LaunchPropSheetOnSTAThread@@YGJPAUIDataObject@@PBGABU_GUID@@W4TaskOptions@Internal@Windows@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___ @ 0x69994D90 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1211f0d462f89.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask__lambda_1211f0d462f896258916c7e5174e7939___(int a1, int a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  int v6; // [esp-4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1211f0d462f896258916c7e5174e7939_____lambda_1211f0d462f896258916c7e5174e7939___(
         &v7,
         a2);
  v3 = *v2;
  *v2 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v4 = SHTaskPoolQueueTask(1, 0, 0, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
