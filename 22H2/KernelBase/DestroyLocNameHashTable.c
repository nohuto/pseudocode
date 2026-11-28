/*
 * XREFs of DestroyLocNameHashTable @ 0x1800F2B30
 * Callers:
 *     NlsProcessDestroy @ 0x1800F6370 (NlsProcessDestroy.c)
 * Callees:
 *     <none>
 */

char DestroyLocNameHashTable()
{
  char *v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // r8
  _QWORD *v4; // rbx

  v0 = (char *)qword_1802B8230;
  if ( qword_1802B8230 )
  {
    v1 = 0LL;
    v2 = 128LL;
    do
    {
      v3 = *(_QWORD **)&v0[v1];
      if ( v3 )
      {
        do
        {
          v4 = (_QWORD *)v3[11];
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = v4;
        }
        while ( v4 );
        v0 = (char *)qword_1802B8230;
      }
      v1 += 8LL;
      --v2;
    }
    while ( v2 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1802B8230);
    qword_1802B8230 = 0LL;
  }
  return (char)v0;
}
