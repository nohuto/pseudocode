/*
 * XREFs of sub_1801D743C @ 0x1801D743C
 * Callers:
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     sub_1801D736C @ 0x1801D736C (sub_1801D736C.c)
 * Callees:
 *     sub_1801D7560 @ 0x1801D7560 (sub_1801D7560.c)
 */

void __fastcall sub_1801D743C(_DWORD **a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rdi
  int v6; // esi
  __int64 **v7; // r14
  __int64 *v8; // rdx
  __int64 *v9; // rbx

  EnterCriticalSection(&stru_1807019A0);
  if ( a1 )
    v5 = *a1;
  else
    v5 = 0LL;
  if ( v5 || qword_180701A50 && (v5 = *(_DWORD **)qword_180701A50) != 0LL )
  {
    v6 = 0;
    if ( (int)*v5 > 0 )
    {
      v7 = (__int64 **)(v5 + 6);
      do
      {
        v8 = *v7;
        if ( *v7 )
        {
          do
          {
            v9 = (__int64 *)*v8;
            sub_1801D7560(a1, (char *)v8 + 12, *((unsigned __int16 *)v8 + 4), a3);
            v8 = v9;
          }
          while ( v9 );
        }
        ++v6;
        ++v7;
      }
      while ( v6 < *v5 );
    }
  }
  LeaveCriticalSection(&stru_1807019A0);
}
