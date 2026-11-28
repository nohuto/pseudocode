/*
 * XREFs of ?StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180088BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x180088C10 (Windows--Internal--ComTaskPool--QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v4 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v4);
    v4 = a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v4);
    Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___(v3, v2, a1[67], &v4);
    if ( v4 )
      (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v4 + 16LL))(v4);
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 16LL))(a1);
  }
}
