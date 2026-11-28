/*
 * XREFs of ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x1800CFE40
 * Callers:
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x1800CF63C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A0820 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::IncrementCounter(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  unsigned int v4; // edx
  unsigned int v5; // edx
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * a2) += a3;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return;
        v6 = *(_OWORD *)&off_1802DD800;
      }
      else
      {
        v6 = *(_OWORD *)&off_1802DCD00;
      }
    }
    else
    {
      v6 = *(_OWORD *)&off_1802DCD50;
    }
  }
  else
  {
    v6 = *(_OWORD *)&off_1802DCD10;
  }
  v7 = *(_QWORD *)(a1 + 40);
  v8 = v6;
  Microsoft::Diagnostics::EventMonitor::SaveValue(a1, &v8, *(_DWORD *)(v7 + 4 * v3));
}
