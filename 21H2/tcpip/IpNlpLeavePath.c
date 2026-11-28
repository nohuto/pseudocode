/*
 * XREFs of IpNlpLeavePath @ 0x1C007C480
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00332F8 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00A3860 (IppDereferenceRoute.c)
 */

__int64 __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 result; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  void *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rax

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 80) == 0;
  *(_DWORD *)(*a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = *(_DWORD **)(v1 + 160);
    if ( v4 )
    {
      v7 = *(_DWORD *)(v1 + 152);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v1 + 160);
        if ( !*(_BYTE *)(v1 + 72) && !v4[29] && v7 > v4[30] )
        {
          --v4[33];
          v8 = *(_QWORD *)(v1 + 160);
        }
        --*(_DWORD *)(v8 + 124);
        v4 = *(_DWORD **)(v1 + 160);
      }
      IppDereferenceRoute(v4);
      *(_QWORD *)(v1 + 160) = 0LL;
    }
    v5 = *(_DWORD **)(v1 + 168);
    if ( v5 )
    {
      if ( *v5 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v5);
      }
      else if ( *v5 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v5);
      }
      *(_QWORD *)(v1 + 168) = 0LL;
    }
    if ( *(_QWORD *)v1 )
      IppDereferenceLocalAddress(*(_QWORD *)v1);
    v6 = *(void **)(v1 + 176);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x676E7049u);
    return FsbFree(v1);
  }
  return result;
}
