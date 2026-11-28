/*
 * XREFs of ?GetProgress@CProgressTimer@@UAGJPA_K0@Z @ 0x69BBFA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProgressTimer::GetProgress(CProgressTimer *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  *a2 = *((_QWORD *)this + 1112);
  *a3 = *((_QWORD *)this + 1113);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
