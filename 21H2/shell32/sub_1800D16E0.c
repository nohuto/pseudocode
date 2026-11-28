/*
 * XREFs of sub_1800D16E0 @ 0x1800D16E0
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_18058B3C0 @ 0x18058B3C0 (sub_18058B3C0.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 */

void __fastcall sub_1800D16E0(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  ULONG v3; // ecx

  v2 = *(_TP_TIMER **)(a1 + 72);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 72), 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 64);
  if ( v3 )
  {
    SHChangeNotifyDeregister(v3);
    *(_DWORD *)(a1 + 64) = 0;
  }
}
