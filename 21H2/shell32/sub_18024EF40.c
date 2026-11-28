/*
 * XREFs of sub_18024EF40 @ 0x18024EF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18024EF40(__int64 a1, HANDLE *a2)
{
  unsigned int v2; // edi
  int v5; // ebp
  HANDLE EventW; // rax
  void *v7; // rcx
  HANDLE CurrentProcess; // rax

  *a2 = 0LL;
  v2 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v5 = *(_DWORD *)(a1 + 40);
    EventW = CreateEventW(0LL, 1, v5, 0LL);
    if ( EventW )
    {
      _InterlockedExchange64((volatile __int64 *)(a1 + 32), (__int64)EventW);
      if ( v5 != *(_DWORD *)(a1 + 40) )
      {
        v7 = *(void **)(a1 + 32);
        if ( *(_DWORD *)(a1 + 40) )
          SetEvent(v7);
        else
          ResetEvent(v7);
      }
    }
    else
    {
      v2 = sub_1800B4744();
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    CurrentProcess = GetCurrentProcess();
    if ( DuplicateHandle(CurrentProcess, *(HANDLE *)(a1 + 32), CurrentProcess, a2, 0, 0, 2u) )
      return 0;
    else
      return (unsigned int)sub_1800B4744();
  }
  return v2;
}
