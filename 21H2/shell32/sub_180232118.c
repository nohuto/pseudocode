/*
 * XREFs of sub_180232118 @ 0x180232118
 * Callers:
 *     sub_180006220 @ 0x180006220 (sub_180006220.c)
 *     sub_180238D30 @ 0x180238D30 (sub_180238D30.c)
 * Callees:
 *     sub_180232FC0 @ 0x180232FC0 (sub_180232FC0.c)
 */

PVOID __fastcall sub_180232118(PVOID Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax
  HRESULT v5; // eax
  DWORD v6; // eax

  CurrentThreadId = GetCurrentThreadId();
  *((_QWORD *)Parameter + 2) = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  sub_180232FC0(Parameter);
  v5 = CoEnableCallCancellation(0LL);
  *((_DWORD *)Parameter + 2) = v5;
  if ( v5 >= 0 )
  {
    v6 = 5000;
    if ( DueTime )
      v6 = DueTime;
    CreateTimerQueueTimer((PHANDLE)Parameter + 2, 0LL, sub_18023B2E0, Parameter, v6, 0x3E8u, 0);
  }
  return Parameter;
}
