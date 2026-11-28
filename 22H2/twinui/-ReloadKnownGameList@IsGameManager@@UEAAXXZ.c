/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18002A750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180028F98 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18002D244 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031740 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___ @ 0x180182708 (Windows--Internal--ComTaskPool--QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___.c)
 */

void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  int KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  bool v5; // [rsp+40h] [rbp+20h] BYREF
  unsigned int v6; // [rsp+48h] [rbp+28h] BYREF
  IsGameManager *v7; // [rsp+50h] [rbp+30h] BYREF
  IsGameManager *v8; // [rsp+58h] [rbp+38h] BYREF

  v6 = 0;
  if ( !_InterlockedExchange((volatile __int32 *)this + 10, 1) )
  {
    v5 = 0;
    if ( !*((_QWORD *)this + 3) )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder((RTL_SRWLOCK *)this, 0);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C1,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)KGLFromGameDVRFolder);
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, *((_DWORD *)this + 11), &v5);
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      &v6);
    if ( v5 || v6 != *((_DWORD *)this + 11) )
    {
      v8 = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
      v7 = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
      Windows::Internal::ComTaskPool::QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___(v3, &v7);
      if ( v7 )
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v7 + 16LL))(v7);
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)this + 16LL))(this);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 10, 0);
    }
  }
}
