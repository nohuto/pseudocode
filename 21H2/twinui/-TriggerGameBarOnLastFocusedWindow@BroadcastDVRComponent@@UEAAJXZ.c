/*
 * XREFs of ?TriggerGameBarOnLastFocusedWindow@BroadcastDVRComponent@@UEAAJXZ @ 0x180182E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___ @ 0x18017A2DC (Windows--Internal--ComTaskPool--QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___.c)
 */

__int64 __fastcall BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow(BroadcastDVRComponent *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BroadcastDVRComponent *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
  v7 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___(
         v3,
         v2,
         *((_DWORD *)this + 67),
         &v7);
  if ( v7 )
    (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v4);
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return (unsigned int)v4;
}
