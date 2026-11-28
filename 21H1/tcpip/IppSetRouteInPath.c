/*
 * XREFs of IppSetRouteInPath @ 0x1C0030600
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C00301F8 (IppAllocatePathUnderLock.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C00974CC (IppDereferenceRoute.c)
 */

void __fastcall IppSetRouteInPath(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rdi
  _DWORD *v4; // rcx
  bool v5; // bl
  unsigned int v6; // edx
  _DWORD *v7; // rax

  v3 = a2;
  v4 = *(_DWORD **)(a1 + 160);
  if ( v4 == a2 )
  {
    if ( a2 )
      IppDereferenceRoute(a2);
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      v6 = *(_DWORD *)(a1 + 152);
      if ( v6 )
      {
        if ( !*(_BYTE *)(a1 + 72) )
        {
          v7 = v4;
          if ( !v4[29] && v6 > v4[30] )
          {
            --v4[33];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 160) + 128LL);
            v7 = *(_DWORD **)(a1 + 160);
          }
          *(_BYTE *)(a1 + 72) = 1;
          v4 = v7;
        }
        *(_BYTE *)(a1 + 73) = 0;
        --v4[31];
        v4 = *(_DWORD **)(a1 + 160);
      }
      IppDereferenceRoute(v4);
    }
    *(_QWORD *)(a1 + 160) = v3;
    if ( v3 )
    {
      if ( *(_DWORD *)(a1 + 152) )
      {
        ++v3[31];
        v3 = *(_DWORD **)(a1 + 160);
      }
      if ( v3 )
        v5 = *((_QWORD *)v3 + 18) == 0LL;
    }
    *(_BYTE *)(a1 + 41) = *(_BYTE *)(a1 + 41) & 0xFB | (4 * v5);
  }
}
