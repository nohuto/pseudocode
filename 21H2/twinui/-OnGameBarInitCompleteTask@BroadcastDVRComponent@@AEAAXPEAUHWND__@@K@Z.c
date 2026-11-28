/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x180180738
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run @ 0x180182180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002C898 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180067390 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x18017CC98 (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x180188C40 (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 *     ?GetGameBarPid@GameBarWatchDog@@QEAAKXZ @ 0x180188DCC (-GetGameBarPid@GameBarWatchDog@@QEAAKXZ.c)
 */

void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(BroadcastDVRComponent *this, HWND a2, DWORD a3)
{
  GameBarWatchDog *v6; // rcx
  int v7; // eax
  __int64 *j; // rbx
  __int64 **v9; // rax
  __int64 *v10; // rcx
  __int64 *i; // rax
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v12, (__int64 *)this + 44);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(a2, a3);
  if ( v12 )
  {
    if ( *(HWND *)v12 == a2 )
    {
      if ( a3 )
      {
        if ( a3 != *((_DWORD *)this + 124) )
        {
          *(_DWORD *)(v12 + 60) = a3;
          v6 = (GameBarWatchDog *)*((_QWORD *)this + 63);
          *((_DWORD *)this + 124) = a3;
          if ( v6 )
          {
            if ( a3 != GameBarWatchDog::GetGameBarPid(v6) )
            {
              v7 = GameBarWatchDog::GameBarActivated(*((PVOID *)this + 63), a3);
              if ( v7 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x62E,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  (const char *)(unsigned int)v7);
            }
          }
        }
      }
    }
    else
    {
      j = (__int64 *)**((_QWORD **)this + 38);
      while ( j != *((__int64 **)this + 38) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v12, j + 5);
        if ( *(HWND *)v12 == a2 )
        {
          *(_DWORD *)(v12 + 60) = a3;
          break;
        }
        if ( !*((_BYTE *)j + 25) )
        {
          v9 = (__int64 **)j[2];
          if ( *((_BYTE *)v9 + 25) )
          {
            for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
              j = i;
            j = i;
          }
          else
          {
            v10 = *v9;
            for ( j = (__int64 *)j[2]; !*((_BYTE *)v10 + 25); v10 = (__int64 *)*v10 )
              j = v10;
          }
        }
      }
    }
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
