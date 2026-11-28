/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x1C006B350
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C006C188 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  unsigned int v6; // ebp
  __int64 *i; // rcx
  __int64 v8; // rax

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 1552), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(a1 + 1600);
  if ( !v4 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a1 + 32) & 0xE0) != 0 || *(_DWORD *)(a1 + 1096) != 1 )
  {
    v5 = -1073741808;
    goto LABEL_19;
  }
  if ( a2 <= 0x2710 )
  {
    KeWaitForSingleObject((PVOID)v4, Executive, 0, 0, 0LL);
    v6 = a2;
    for ( i = *(__int64 **)(v4 + 48); i != (__int64 *)(v4 + 48); i = (__int64 *)*i )
    {
      v8 = i[5];
      if ( v8 != a1 && (*(_DWORD *)(v8 + 32) & 0xE0) == 0 && v6 < *((_DWORD *)i + 14) )
        v6 = *((_DWORD *)i + 14);
    }
    if ( *(_DWORD *)(v4 + 40) == v6 )
    {
      *(_DWORD *)(a1 + 1592) = a2;
      v5 = 0;
    }
    else
    {
      v5 = PciEvaluateDsmMethodForRequestPerstDelay(*(_QWORD *)(v4 + 24), v6);
      if ( v5 >= 0 )
      {
        *(_DWORD *)(a1 + 1592) = a2;
        *(_DWORD *)(v4 + 40) = v6;
      }
    }
    KeSetEvent((PRKEVENT)v4, 0, 0);
  }
  else
  {
LABEL_2:
    v5 = -1073741811;
  }
LABEL_19:
  KeSetEvent((PRKEVENT)(a1 + 1552), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
