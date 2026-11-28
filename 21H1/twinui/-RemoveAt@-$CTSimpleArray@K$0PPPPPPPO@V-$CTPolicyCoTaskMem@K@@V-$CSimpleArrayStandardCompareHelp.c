/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJI@Z @ 0x100A044A
 * Callers:
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EAGJK@Z @ 0x100A03D0 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EAGJK@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EAGJXZ @ 0x102D8130 (-ShutdownServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D83B0 (-ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z @ 0x102D9330 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v3; // edx
  size_t v5; // [esp-4h] [ebp-Ch]

  v3 = this[1];
  if ( a2 >= v3 )
    return -2147316575;
  if ( a2 != v3 - 1 )
  {
    LODWORD(v5) = 4 * (v3 - a2) - 4;
    memmove((void *)(*this + 4 * a2), (const void *)(*this + 4 * a2 + 4), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
