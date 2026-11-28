/*
 * XREFs of ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x1802A17A0
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800AF2B8 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x18010C7FC (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18029F30C (--1CChangeNotify@@QEAA@XZ.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x1802A0C48 (-RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z @ 0x1802A0E30 (-RefreshInterruptOplock@CChangeNotify@@AEAAXK@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1802A1E80 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
LABEL_5:
    a1[1] = (__int64 **)v2;
    return v2 != 0LL;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
    goto LABEL_5;
  }
  return v2 != 0LL;
}
