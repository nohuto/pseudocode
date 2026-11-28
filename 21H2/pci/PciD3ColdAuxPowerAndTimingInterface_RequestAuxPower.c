/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C006B060
 * Callers:
 *     <none>
 * Callees:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C006BD6C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C006BFA8 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter3,
        __int64 a3)
{
  ULONG_PTR v4; // r14
  __int64 v6; // rdi
  int v7; // ebx
  unsigned int v8; // ebp
  __int64 *i; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  bool v12; // zf
  int v13; // eax

  v4 = (unsigned int)BugCheckParameter3;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(BugCheckParameter1 + 1552), Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(BugCheckParameter1 + 1600);
  if ( !v6 )
    goto LABEL_2;
  if ( (*(_DWORD *)(BugCheckParameter1 + 32) & 0xE0) != 0 || *(_DWORD *)(BugCheckParameter1 + 1096) != 1 )
  {
    v7 = -1073741808;
    goto LABEL_20;
  }
  if ( (unsigned int)v4 < 0x80000000 && a3 )
  {
    KeWaitForSingleObject((PVOID)v6, Executive, 0, 0, 0LL);
    v8 = v4;
    for ( i = *(__int64 **)(v6 + 48); i != (__int64 *)(v6 + 48); i = (__int64 *)*i )
    {
      v10 = i[5];
      if ( v10 != BugCheckParameter1 && (*(_DWORD *)(v10 + 32) & 0xE0) == 0 )
        v8 += *((_DWORD *)i + 13);
    }
    v7 = 0;
    if ( *(_DWORD *)(v6 + 36) != v8 )
    {
      v7 = PciEvaluateDsmMethodForRequestD3ColdAuxPower(*(_QWORD *)(v6 + 24), v8, a3);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(BugCheckParameter1 + 1588) = v4;
        v12 = *(_DWORD *)(v6 + 32) == 0;
        *(_DWORD *)(v6 + 36) = v8;
        if ( !v12 )
        {
          LOBYTE(v11) = 1;
          v13 = PciEvaluateDsmMethodForRequestCorePowerRail(*(_QWORD *)(v6 + 24), v11, 0LL);
          v7 = v13;
          if ( v13 < 0 )
            KeBugCheckEx(0x4Cu, BugCheckParameter1, v13, v4, 0LL);
        }
      }
    }
    KeSetEvent((PRKEVENT)v6, 0, 0);
  }
  else
  {
LABEL_2:
    v7 = -1073741811;
  }
LABEL_20:
  KeSetEvent((PRKEVENT)(BugCheckParameter1 + 1552), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
