/*
 * XREFs of ?_ScheduleCleanupCheck@@YGXXZ @ 0x103E0C06
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall _ScheduleCleanupCheck()
{
  unsigned __int32 v0; // eax

  v0 = _InterlockedIncrement(&dword_10441950);
  if ( v0 == 1 || v0 >= 0x3E8 )
    Windows::Internal::ComTaskPool::QueueTask__lambda_bd406baf2fb6599d331cd55c0ccc1041___();
}
