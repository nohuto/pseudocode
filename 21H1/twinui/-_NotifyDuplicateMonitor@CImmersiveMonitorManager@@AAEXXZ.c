/*
 * XREFs of ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AAEXXZ @ 0x102D8A80
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE433 (-_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ.c)
 * Callees:
 *     ??$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEJ$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PAI@Z @ 0x100AA760 (--$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIF.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ @ 0x100CE358 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIProjectionManager@@@Z @ 0x102D6CBC (--0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIProjectionManager@@@Z.c)
 */

void __thiscall CImmersiveMonitorManager::_NotifyDuplicateMonitor(struct IProjectionManager **this)
{
  PENDING_DISPLAY_CHANGE_NOTIFICATION *v2; // eax
  int v3; // ecx
  _BYTE v4[44]; // [esp+10h] [ebp-30h] BYREF
  int v5; // [esp+3Ch] [ebp-4h]

  if ( this[39] )
  {
    v2 = PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
           (PENDING_DISPLAY_CHANGE_NOTIFICATION *)v4,
           this[39]);
    v5 = 0;
    CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
      this + 48,
      (int)v2,
      v3);
    v5 = -1;
    PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v4);
  }
}
