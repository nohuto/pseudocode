/*
 * XREFs of AlepSetResourceReleaseMetadata @ 0x1C0132704
 * Callers:
 *     AleNotifyEndpointTeardown @ 0x1C005EBA8 (AleNotifyEndpointTeardown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlepSetResourceReleaseMetadata(__int64 a1, __int64 a2)
{
  int v2; // r10d
  __int64 result; // rax

  *(_DWORD *)a2 |= 0x20u;
  v2 = *(_DWORD *)a2 | 0x10;
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
  *(_DWORD *)a2 = v2;
  result = *(_QWORD *)(a1 + 496);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(result + 40);
  if ( *(_DWORD *)(a1 + 688) == 1 )
    *(_DWORD *)(a2 + 4) |= 0x80000u;
  if ( *(_QWORD *)(a1 + 544) )
  {
    *(_DWORD *)a2 = v2 | 0x8000;
    result = *(_QWORD *)(a1 + 544);
    *(_QWORD *)(a2 + 112) = result;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    result = *(unsigned int *)(a1 + 32);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 320);
      *(_QWORD *)(a2 + 504) = result;
    }
  }
  return result;
}
