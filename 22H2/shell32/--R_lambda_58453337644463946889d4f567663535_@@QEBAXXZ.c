/*
 * XREFs of ??R_lambda_58453337644463946889d4f567663535_@@QEBAXXZ @ 0x180473154
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ @ 0x180472F7C (--1-$ScopeExitFn@V_lambda_58453337644463946889d4f567663535_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _lambda_58453337644463946889d4f567663535_::operator()(__int64 a1)
{
  __int64 i; // rsi
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  void *v5; // rbx
  HANDLE v6; // rax

  for ( i = 0LL; (unsigned int)i < **(_DWORD **)a1; i = (unsigned int)(i + 1) )
  {
    v3 = *(void **)(**(_QWORD **)(a1 + 8) + 8 * i);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  v5 = **(void ***)(a1 + 8);
  v6 = GetProcessHeap();
  return HeapFree(v6, 0, v5);
}
