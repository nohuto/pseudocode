/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UAGXXZ @ 0x100B3140
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CGXPAXE@Z @ 0x100B3210 (-DirChangeCallback@IsGameManager@@CGXPAXE@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_048605d05e69295c2260f6a177ce80fb___ @ 0x100E4C34 (Windows--Internal--ComTaskPool--QueueTask__lambda_048605d05e69295c2260f6a177ce80fb___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4CF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIsGameManager@@.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __stdcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  void *KGLFromGameDVRFolder; // eax
  int (__stdcall *v2)(_DWORD); // edi
  int (__stdcall *v3)(_DWORD); // edi
  const unsigned __int16 *v4; // [esp+0h] [ebp-18h]
  char *v5; // [esp+4h] [ebp-14h]
  IsGameManager *v6; // [esp+8h] [ebp-10h] BYREF
  int pvData; // [esp+Ch] [ebp-Ch] BYREF
  IsGameManager *v8; // [esp+10h] [ebp-8h] BYREF
  bool v9; // [esp+17h] [ebp-1h] BYREF

  pvData = 0;
  if ( !_InterlockedExchange((volatile __int32 *)this + 6, 1) )
  {
    v9 = 0;
    if ( !*((_DWORD *)this + 4) )
    {
      KGLFromGameDVRFolder = (void *)IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( (int)KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          KGLFromGameDVRFolder,
          (unsigned int)v4,
          v5,
          (int)v6);
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, *((_DWORD *)this + 7), &v9);
    SHRegGetDWORD((HKEY)&stru_100345FC, &pvData, v4, (unsigned int *)v5);
    if ( v9 || pvData != *((_DWORD *)this + 7) )
    {
      v6 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
      v8 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v8);
      Windows::Internal::ComTaskPool::QueueTask__lambda_048605d05e69295c2260f6a177ce80fb___();
      if ( v8 )
      {
        v2 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v8 + 8);
        if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release(v8);
        else
          ((void (__thiscall *)(_DWORD, IsGameManager *))v2)(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)this + 8);
      if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIsGameManager>::Release(this);
      else
        ((void (__thiscall *)(int (__stdcall *)(_DWORD), IsGameManager *))v3)(v3, this);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)this + 6, 0);
    }
  }
}
