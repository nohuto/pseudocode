/*
 * XREFs of WfpHistogramInboundIncrement @ 0x1C0099C70
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C006E540 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpHistogramInboundIncrement(int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v4; // r9
  unsigned __int64 result; // rax
  __int64 v6; // r10
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rax

  v4 = *((_QWORD *)gPerProcessorContext + 9 * a3 + 8);
  result = a1;
  v6 = *(unsigned int *)(v4 + 4);
  v7 = *(unsigned int *)(v4 + 8);
  v8 = *(_QWORD *)(v4 + 16) + a1 * ((4 * v6 + 31) & 0xFFFFFFFFFFFFFFF8uLL);
  v9 = *(_DWORD *)(v8 + 8);
  v10 = v9;
  while ( 1 )
  {
    if ( !v9 )
    {
      *(_DWORD *)(v8 + 12) = 0;
      *(_QWORD *)v8 = a2;
      *(_DWORD *)(v8 + 8) = 1;
      *(_QWORD *)(v8 + 16) = 1LL;
      *(_DWORD *)(v8 + 24) = 1;
      return result;
    }
    if ( *(_QWORD *)v8 == a2 )
    {
      result = *(unsigned int *)(v8 + 12);
      goto LABEL_23;
    }
    if ( a2 - *(_QWORD *)v8 == v7 )
      break;
    do
    {
      result = *(_QWORD *)v8 - (unsigned int)(v7 * (v9 - 1));
      if ( result >= a2 - (unsigned int)(v7 * (v6 - 1)) )
        break;
      v11 = *(_DWORD *)(v8 + 12) - v9 + v6 + 1;
      v12 = (unsigned int)(*(_DWORD *)(v8 + 12) - v9 + 1);
      if ( v11 < (unsigned int)v6 )
        v12 = v11;
      v13 = (unsigned int)v12;
      result = *(unsigned int *)(v8 + 4 * v12 + 24);
      *(_QWORD *)(v8 + 16) -= result;
      *(_DWORD *)(v8 + 4 * v13 + 24) = 0;
      v10 = *(_DWORD *)(v8 + 8) - 1;
      v9 = v10;
      *(_DWORD *)(v8 + 8) = v10;
    }
    while ( v10 );
    v9 = v10;
    if ( v10 )
    {
      while ( 1 )
      {
        v9 = *(_DWORD *)(v8 + 8);
        v10 = v9;
        if ( v9 == (_DWORD)v6 )
          break;
        result = *(_QWORD *)v8;
        if ( *(_QWORD *)v8 >= a2 )
          break;
        *(_QWORD *)v8 = v7 + result;
        *(_DWORD *)(v8 + 8) = v9 + 1;
        result = (unsigned int)(*(_DWORD *)(v8 + 12) + 1);
        *(_DWORD *)(v8 + 12) = result;
        if ( (unsigned int)result >= (unsigned int)v6 )
        {
          result = (unsigned int)(result - v6);
          *(_DWORD *)(v8 + 12) = result;
        }
        *(_DWORD *)(v8 + 4 * result + 24) = 0;
      }
    }
  }
  if ( v9 == (_DWORD)v6 )
  {
    v14 = *(_DWORD *)(v8 + 12) - v9 + v6 + 1;
    v15 = (unsigned int)(*(_DWORD *)(v8 + 12) - v9 + 1);
    if ( v14 < (unsigned int)v6 )
      v15 = v14;
    *(_QWORD *)(v8 + 16) -= *(unsigned int *)(v8 + 4 * v15 + 24);
    *(_DWORD *)(v8 + 4LL * (unsigned int)v15 + 24) = 0;
    v9 = *(_DWORD *)(v8 + 8) - 1;
  }
  *(_QWORD *)v8 = a2;
  *(_DWORD *)(v8 + 8) = v9 + 1;
  result = (unsigned int)(*(_DWORD *)(v8 + 12) + 1);
  *(_DWORD *)(v8 + 12) = result;
  if ( (unsigned int)result >= (unsigned int)v6 )
  {
    result = (unsigned int)(result - v6);
    *(_DWORD *)(v8 + 12) = result;
  }
LABEL_23:
  ++*(_QWORD *)(v8 + 16);
  ++*(_DWORD *)(v8 + 4 * result + 24);
  return result;
}
