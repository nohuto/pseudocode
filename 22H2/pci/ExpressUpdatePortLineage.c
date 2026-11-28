/*
 * XREFs of ExpressUpdatePortLineage @ 0x1C0052644
 * Callers:
 *     ExpressProcessNewPort @ 0x1C005213C (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressProcessNewRootComplex @ 0x1C0055584 (ExpressProcessNewRootComplex.c)
 */

__int64 __fastcall ExpressUpdatePortLineage(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // r8d
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v8; // rdx

  v2 = *(_DWORD *)a1;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)a1 == 4 || v2 > 8 && v2 <= 10 )
  {
    v6 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 136) + 24LL) || (v3 = ExpressProcessNewRootComplex(v6, a2, 0LL), v3 >= 0) )
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 136LL) + 24LL);
  }
  else
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 144LL) + 928LL);
    *(_QWORD *)(a1 + 32) = v8;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v8 + 16);
    switch ( *(_DWORD *)v8 )
    {
      case 4:
        *(_QWORD *)(a1 + 24) = v8;
        goto LABEL_8;
      case 5:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v8 + 1696);
        return (unsigned int)v3;
      case 6:
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(v8 + 1848);
LABEL_8:
        if ( *(_BYTE *)(v8 + 1736) )
          *(_QWORD *)(v4 + 208) = *(_QWORD *)(v8 + 1744) + 232LL;
        break;
    }
  }
  return (unsigned int)v3;
}
