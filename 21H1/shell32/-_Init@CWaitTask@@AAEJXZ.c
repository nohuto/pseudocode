/*
 * XREFs of ?_Init@CWaitTask@@AAEJXZ @ 0x698FB6C8
 * Callers:
 *     ?CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z @ 0x698FB666 (-CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CWaitTask::_Init(PVOID Context)
{
  int v2; // edi
  HANDLE EventW; // eax

  v2 = -2147024882;
  EventW = CreateEventW(0, 1, 0, 0);
  *((_DWORD *)Context + 2) = EventW;
  if ( EventW
    && RegisterWaitForSingleObject((PHANDLE)Context + 1, EventW, CWaitTask::s_WaitBeforeCursing, Context, 0xC8u, 0x18u) )
  {
    _InterlockedIncrement((volatile signed __int32 *)Context);
    return 0;
  }
  return v2;
}
