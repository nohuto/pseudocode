/*
 * XREFs of ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x1800145E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_160fd7d97858b30c71c3282c2ec89c14___ @ 0x180014690 (Windows--Internal--ComTaskPool--QueueTask__lambda_160fd7d97858b30c71c3282c2ec89c14___.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x18001483C (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnIdleStateChanged(BroadcastDVRComponent *this, int a2)
{
  char *v2; // rbx
  BroadcastDVRComponent *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  int v10; // [rsp+20h] [rbp-18h] BYREF
  char *v11; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this - 144;
  v13 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
  if ( *((_BYTE *)this + 368) )
  {
    if ( a2 )
      BroadcastDVRComponent::ResetGameControllerFocus(v5);
    v10 = a2;
    v11 = v2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_160fd7d97858b30c71c3282c2ec89c14___(
           v7,
           v6,
           *((unsigned int *)this + 31),
           &v10);
    if ( v11 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE67,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v8,
        v10);
  }
  else
  {
    v8 = 0;
  }
  if ( v2 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v8;
}
