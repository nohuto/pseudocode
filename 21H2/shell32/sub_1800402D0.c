/*
 * XREFs of sub_1800402D0 @ 0x1800402D0
 * Callers:
 *     sub_18003FE40 @ 0x18003FE40 (sub_18003FE40.c)
 * Callees:
 *     sub_180546B08 @ 0x180546B08 (sub_180546B08.c)
 */

RTL_SRWLOCK *__fastcall sub_1800402D0(char a1)
{
  char v2; // di
  HANDLE ProcessHeap; // rax
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx

  v2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (RTL_SRWLOCK *)HeapAlloc(ProcessHeap, 8u, 0x168uLL);
  v5 = v4;
  if ( v4 )
  {
    InitializeSRWLock(v4 + 33);
    if ( !a1 || !dword_180703A00 && (v5[43].Ptr = CreateThreadpoolTimer(sub_180546E20, v5, 0LL)) != 0LL )
      v2 = 1;
  }
  if ( !v2 )
  {
    sub_180546B08(v5);
    return 0LL;
  }
  return v5;
}
