/*
 * XREFs of ?ResetTimer@CProgressTimer@@UAGJXZ @ 0x69BC0130
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitData@CProgressTimer@@AAEXXZ @ 0x69BC2A7E (-_InitData@CProgressTimer@@AAEXXZ.c)
 */

int __stdcall CProgressTimer::ResetTimer(CProgressTimer *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CProgressTimer::_InitData(this);
  *((_DWORD *)this + 2211) = 99;
  *((_DWORD *)this + 2214) = 0;
  *((_DWORD *)this + 2215) = 0;
  *((_DWORD *)this + 2210) = 0;
  *((_DWORD *)this + 2212) = 0;
  *((_DWORD *)this + 2213) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
