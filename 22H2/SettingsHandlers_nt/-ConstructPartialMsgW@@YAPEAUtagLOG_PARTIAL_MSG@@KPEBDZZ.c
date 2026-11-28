/*
 * XREFs of ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1800F09A0
 * Callers:
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F09D0 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0B70 (--_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F0CC0 (-GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F0F70 (-Invoke@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F1040 (-get_IsEnabled@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return (struct tagLOG_PARTIAL_MSG *)ConstructPartialMsgVW(a1, a2, (__int64 *)va);
}
