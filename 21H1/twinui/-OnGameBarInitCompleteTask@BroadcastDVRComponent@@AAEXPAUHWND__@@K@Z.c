/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AAEXPAUHWND__@@K@Z @ 0x101DBEA6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ca3659c454cdb03dec1778ff6bafb33___::Run @ 0x101DCC20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5ca3659c454cdb03dec1778ff6bafb33___--Run.c)
 * Callees:
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z @ 0x100A8C5E (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SGXPAXI@Z @ 0x101D938D (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SGXPAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QAEJK@Z @ 0x101E0762 (-GameBarActivated@GameBarWatchDog@@QAEJK@Z.c)
 *     ?GetGameBarPid@GameBarWatchDog@@QAEKXZ @ 0x101E0885 (-GetGameBarPid@GameBarWatchDog@@QAEKXZ.c)
 */

void __thiscall BroadcastDVRComponent::OnGameBarInitCompleteTask(
        BroadcastDVRComponent *this,
        HWND a2,
        DWORD dwProcessId)
{
  volatile signed __int32 *v4; // eax
  int v5; // ebx
  GameBarWatchDog *v6; // ecx
  void *v7; // eax
  int v8; // eax
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  std::_Ref_count_base *v14; // [esp+14h] [ebp-4h]
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v4 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  v5 = *((_DWORD *)this + 48);
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  v14 = (std::_Ref_count_base *)v4;
  v13 = v5;
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask((int)a2, dwProcessId);
  if ( v5 )
  {
    if ( *(HWND *)v5 == a2 )
    {
      if ( dwProcessId )
      {
        if ( dwProcessId != *((_DWORD *)this + 66) )
        {
          *(_DWORD *)(v5 + 52) = dwProcessId;
          v6 = (GameBarWatchDog *)*((_DWORD *)this + 68);
          *((_DWORD *)this + 66) = dwProcessId;
          if ( v6 )
          {
            if ( dwProcessId != GameBarWatchDog::GetGameBarPid(v6) )
            {
              v7 = (void *)GameBarWatchDog::GameBarActivated(*((PVOID *)this + 68), dwProcessId);
              if ( (int)v7 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  v7,
                  v9,
                  v10,
                  v11);
            }
          }
        }
      }
    }
    else
    {
      v8 = **((_DWORD **)this + 42);
      v12 = v8;
      while ( v8 != *((_DWORD *)this + 42) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v13, (int *)(v8 + 20));
        if ( *(HWND *)v13 == a2 )
        {
          *(_DWORD *)(v13 + 52) = dwProcessId;
          break;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v12);
        v8 = v12;
      }
    }
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
}
