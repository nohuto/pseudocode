/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@_N@Z @ 0x100CB8C8
 * Callers:
 *     ?OnMessage@CImmersiveMonitorManager@@EAGJIIJ@Z @ 0x100CAF60 (-OnMessage@CImmersiveMonitorManager@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EAGJIJ@Z @ 0x100CB8A0 (-OnShellHookMessage@CImmersiveMonitorManager@@EAGJIJ@Z.c)
 * Callees:
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x100CB95F (-s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV-$CCoSimpleArray@UPENDING_DISPLAY_CH.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEXXZ @ 0x100CE318 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CImmersiveMonitorManager::_HandleDisplayChangeMessage(int this, int a2, char a3)
{
  int v4; // esi
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  _DWORD v9[7]; // [esp+10h] [ebp-1Ch] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
    *(_BYTE *)(this + 209) = 1;
  v4 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(this, a2);
  v9[6] = 0;
  v5 = *(_DWORD *)(this + 196);
  v9[0] = *(_DWORD *)(this + 192);
  v6 = *(_DWORD *)(this + 200);
  v9[1] = v5;
  v7 = *(_DWORD *)(this + 204);
  v9[2] = v6;
  v9[3] = v7;
  *(_DWORD *)(this + 192) = 0;
  *(_DWORD *)(this + 200) = 0;
  *(_DWORD *)(this + 196) = 0;
  *(_DWORD *)(this + 204) = 0;
  ReleaseSRWLockExclusive(&SRWLock);
  CImmersiveMonitorManager::s_SendPendingNotifications(v9);
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(v9);
  return v4;
}
