/*
 * XREFs of ?SetDispatchable@CFrameWorkItem@@UAGJH@Z @ 0x698C27E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFrameWorkItem::SetDispatchable(CFrameWorkItem *this, int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( !*((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 3) = 1;
    *((_DWORD *)this + 2) = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0;
}
