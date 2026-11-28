/*
 * XREFs of sub_1805896BC @ 0x1805896BC
 * Callers:
 *     sub_1804F67E4 @ 0x1804F67E4 (sub_1804F67E4.c)
 * Callees:
 *     sub_180037F68 @ 0x180037F68 (sub_180037F68.c)
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 */

void __fastcall sub_1805896BC(__int64 pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (unsigned int)sub_180037F68(pv, &v3) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), 1, 0) )
    {
      if ( *(_QWORD *)(pv + 72)
        || (ThreadpoolTimer = CreateThreadpoolTimer(sub_18058B530, (PVOID)pv, 0LL),
            (*(_QWORD *)(pv + 72) = ThreadpoolTimer) != 0LL) )
      {
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = -50000000;
        _InterlockedAdd((volatile signed __int32 *)pv, 1u);
        SetThreadpoolTimer(*(PTP_TIMER *)(pv + 72), &pftDueTime, 0, 0);
      }
    }
  }
  if ( v3 )
    sub_180589E08(v3);
}
