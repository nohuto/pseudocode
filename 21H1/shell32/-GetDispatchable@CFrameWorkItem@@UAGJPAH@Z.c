/*
 * XREFs of ?GetDispatchable@CFrameWorkItem@@UAGJPAH@Z @ 0x698BF050
 * Callers:
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CFrameWorkItem::GetDispatchable(CFrameWorkItem *this, int *a2)
{
  int v2; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v2 = 0;
  if ( *((_DWORD *)this + 3) )
    *a2 = *((_DWORD *)this + 2);
  else
    v2 = -2147467259;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v2;
}
