/*
 * XREFs of sub_1802585A0 @ 0x1802585A0
 * Callers:
 *     sub_180258224 @ 0x180258224 (sub_180258224.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_180258100 @ 0x180258100 (sub_180258100.c)
 *     sub_180258660 @ 0x180258660 (sub_180258660.c)
 */

__int64 __fastcall sub_1802585A0(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
  v4 = (volatile signed __int32 **)(a1 + 304);
  if ( a2[38] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_180258660(v4, a2 + 38);
  }
  else if ( sub_180258100(v4, (__int64)(a2 + 7)) )
  {
    *(_QWORD *)(a1 + 48) = (*(_QWORD *)(a1 + 304) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 304) != 0LL);
    sub_180258660(a2 + 38, a1 + 304);
    a2[6] = *(_QWORD *)(a1 + 48);
    a2[5] = *(_QWORD *)(a1 + 48) + 40LL;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 40LL;
  return a1;
}
