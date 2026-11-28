/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AAEXXZ @ 0x102A5B96
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AAEXPA_N@Z @ 0x102A3AC7 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AAEXPA_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall InputDialMenuStateModel::_ResetViewToDestroyedState(InputDialMenuStateModel *this)
{
  DWORD LowPart; // eax
  LARGE_INTEGER SystemTime; // [esp+8h] [ebp-8h] BYREF

  *(_DWORD *)this = 0;
  NtQuerySystemTime(&SystemTime);
  LowPart = SystemTime.LowPart;
  *((_DWORD *)this + 45) = 0;
  *((_QWORD *)this + 23) = __PAIR64__(SystemTime.HighPart, LowPart);
  *((_BYTE *)this + 192) = 0;
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 40))(*((_DWORD *)this + 44));
}
