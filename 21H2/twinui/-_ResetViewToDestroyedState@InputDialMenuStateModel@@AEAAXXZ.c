/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802859B8
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18002BF24 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x180283D64 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall InputDialMenuStateModel::_ResetViewToDestroyedState(LARGE_INTEGER *this)
{
  LARGE_INTEGER v2; // rcx
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  this->LowPart = 0;
  NtQuerySystemTime(&SystemTime);
  v2 = this[43];
  v3 = SystemTime;
  this[44].LowPart = 0;
  this[45] = v3;
  LOBYTE(this[46].LowPart) = 0;
  (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)v2.QuadPart + 80LL))(v2);
}
