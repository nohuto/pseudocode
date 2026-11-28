/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x1C000DD7C
 * Callers:
 *     PciDevice_Remove @ 0x1C0010620 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x1C004D4BC (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBridgeUpdateD3Availability(unsigned int *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  char v4; // bp
  char v5; // bl
  char v6; // si
  __int64 i; // rcx
  __int64 v8; // r9
  char v9; // r8
  char v10; // cl
  unsigned int v11; // edx

  do
  {
    result = a1[230];
    if ( (result & 0x40) == 0 )
      break;
    v3 = *(_QWORD *)a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
    v4 = 0;
    v5 = 1;
    v6 = 0;
    for ( i = *(_QWORD *)(*(_QWORD *)a1 + 152LL); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_QWORD *)(i + 1400) & 0x20000LL) != 0 )
        v4 = 1;
      v5 = (*(_QWORD *)(i + 1400) & 0x40000LL) != 0 ? v5 : 0;
      if ( *(_BYTE *)(i + 48) == 1 && (*(_BYTE *)(i + 1416) & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent((PRKEVENT)(*(_QWORD *)a1 + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 280LL) + 64LL);
    v9 = *(_DWORD *)(v8 + 1416) & 1;
    v10 = v5 != 0 ? v4 : 0;
    if ( v6 )
      v10 = 1;
    result = *(_DWORD *)(v8 + 1416) & 0xFFFFFFFE;
    v11 = *(_DWORD *)(v8 + 1416) | 1;
    if ( !v10 )
      v11 = *(_DWORD *)(v8 + 1416) & 0xFFFFFFFE;
    *(_DWORD *)(v8 + 1416) = v11;
    if ( v10 )
    {
      if ( v9 )
        return result;
    }
    else if ( !v9 )
    {
      return result;
    }
    result = *(_QWORD *)(v8 + 144);
    a1 = *(unsigned int **)(result + 144);
  }
  while ( a1 );
  return result;
}
