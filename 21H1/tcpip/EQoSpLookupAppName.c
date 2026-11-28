/*
 * XREFs of EQoSpLookupAppName @ 0x1C0144E1C
 * Callers:
 *     EQoSGetAppName @ 0x1C01436F0 (EQoSGetAppName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpLookupAppName(unsigned __int16 *a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int16 *v3; // rsi
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r10
  unsigned __int16 *v7; // rcx
  unsigned __int64 v8; // rdi
  int v9; // eax
  int v10; // ebx
  int v11; // eax

  if ( a2 )
    *a2 = 0LL;
  v2 = EQoSpAppNameCacheList;
  if ( (__int64 *)EQoSpAppNameCacheList == &EQoSpAppNameCacheList )
    goto LABEL_13;
  v3 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  v4 = (unsigned __int64)*a1 >> 1;
  while ( 1 )
  {
    v5 = v4;
    v6 = (unsigned __int64)*(unsigned __int16 *)(v2 + 24) >> 1;
    v7 = v3;
    if ( v4 > v6 )
      v5 = (unsigned __int64)*(unsigned __int16 *)(v2 + 24) >> 1;
    v8 = (unsigned __int64)&v3[v5];
    if ( (unsigned __int64)v3 >= v8 )
    {
LABEL_10:
      v11 = v4 - v6;
    }
    else
    {
      while ( 1 )
      {
        v9 = *v7;
        v10 = *(unsigned __int16 *)((char *)v7 + *(_QWORD *)(v2 + 32) - (_QWORD)v3);
        if ( v9 != v10 )
          break;
        if ( (unsigned __int64)++v7 >= v8 )
          goto LABEL_10;
      }
      v11 = v9 - v10;
    }
    if ( v11 <= 0 )
      break;
    v2 = *(_QWORD *)v2;
    if ( (__int64 *)v2 == &EQoSpAppNameCacheList )
      goto LABEL_13;
  }
  if ( v11 < 0 )
  {
LABEL_13:
    if ( a2 )
      *a2 = v2;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
    return v2;
  }
}
