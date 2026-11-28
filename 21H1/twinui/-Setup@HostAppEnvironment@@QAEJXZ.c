/*
 * XREFs of ?Setup@HostAppEnvironment@@QAEJXZ @ 0x103F79A4
 * Callers:
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z @ 0x103F6250 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UAGJH@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z @ 0x103F6D31 (-_LaunchHostApp@CXHHostAppManagerBase@@AAEJ_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     ?Close@?$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x1022CBCF (-Close@-$HandleT@UClientDCTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@Q.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_10c17ce961ed605d46743eaf014900bd___ @ 0x103F746E (Windows--Internal--ComTaskPool--QueueTask__lambda_10c17ce961ed605d46743eaf014900bd___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_20d60a1e68da85440a05ecd57cc53a0c___ @ 0x103F74D3 (Windows--Internal--ComTaskPool--QueueTask__lambda_20d60a1e68da85440a05ecd57cc53a0c___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a151b693e216d2190949a7681dbdc32e___ @ 0x103F7538 (Windows--Internal--ComTaskPool--QueueTask__lambda_a151b693e216d2190949a7681dbdc32e___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e9833c68637293d30ddd6f22a56273db___ @ 0x103F759E (Windows--Internal--ComTaskPool--QueueTask__lambda_e9833c68637293d30ddd6f22a56273db___.c)
 */

int __thiscall HostAppEnvironment::Setup(unsigned __int8 (__thiscall ***this)(void *))
{
  unsigned __int8 (__thiscall **MutexW)(void *); // edi
  int v3; // ecx
  unsigned __int8 (__thiscall **EventW)(void *); // ebx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  void *v9; // [esp+0h] [ebp-14h]
  HostAppEnvironment *v10; // [esp+4h] [ebp-10h] BYREF
  unsigned __int8 (__thiscall ***v11)(void *); // [esp+8h] [ebp-Ch] BYREF
  unsigned __int8 (__thiscall ***v12)(void *); // [esp+Ch] [ebp-8h] BYREF
  unsigned __int8 (__thiscall ***v13)(void *); // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( !*((_BYTE *)this + 16) )
  {
    MutexW = (unsigned __int8 (__thiscall **)(void *))CreateMutexW(0, 1, L"Global\\Windows.User.OOBE");
    if ( MutexW != this[1] )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(this);
      this[1] = MutexW;
    }
    EventW = (unsigned __int8 (__thiscall **)(void *))CreateEventW(0, 1, 0, 0);
    if ( EventW != this[3] )
    {
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this + 2);
      this[3] = EventW;
    }
    if ( !this[3] )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
               v9,
               (unsigned int)v10,
               (const char *)v11);
    v13 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_a151b693e216d2190949a7681dbdc32e___(v3, &v13);
    v12 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_20d60a1e68da85440a05ecd57cc53a0c___(v6, &v12);
    v11 = this;
    Windows::Internal::ComTaskPool::QueueTask__lambda_10c17ce961ed605d46743eaf014900bd___(v7, &v11);
    if ( !*((_BYTE *)this + 18) )
    {
      v10 = (HostAppEnvironment *)this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_e9833c68637293d30ddd6f22a56273db___(v8, &v10);
    }
    *((_BYTE *)this + 16) = 1;
  }
  return 0;
}
