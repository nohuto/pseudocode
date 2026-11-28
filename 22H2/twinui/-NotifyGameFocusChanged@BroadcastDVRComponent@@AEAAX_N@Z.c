/*
 * XREFs of ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017E154
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18002E070 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180051EC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___ @ 0x1801787CC (Windows--Internal--ComTaskPool--QueueTask__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::NotifyGameFocusChanged(BroadcastDVRComponent *this, char a2)
{
  int CallbackArray; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  struct IObjectArray *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IObjectArray *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 75, &v11);
  if ( CallbackArray >= 0 )
  {
    v8 = v11;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
    v9 = a2;
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___(
           v6,
           v5,
           *((_DWORD *)this + 67),
           &v8);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDCD,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDC4,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
}
