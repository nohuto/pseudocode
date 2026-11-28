/*
 * XREFs of ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x180113974
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801133D8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x1801138FC (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(_QWORD *a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int128 v4; // xmm0

  if ( a2 )
  {
    v2 = a2 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
        {
          a1[1] = 0LL;
          *a1 = word_1802F2BE8;
          return a1;
        }
        v4 = *(_OWORD *)&off_1802DCFB0;
      }
      else
      {
        v4 = *(_OWORD *)&off_1802DCFC0;
      }
    }
    else
    {
      v4 = *(_OWORD *)&off_1802DCFD0;
    }
  }
  else
  {
    v4 = *(_OWORD *)&off_1802EBCF0;
  }
  *(_OWORD *)a1 = v4;
  return a1;
}
