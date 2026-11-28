/*
 * XREFs of ??0CItemHandlerCache@@QEAA@XZ @ 0x1803E07A4
 * Callers:
 *     CItemHandlerCache_CreateInstance @ 0x1803E2420 (CItemHandlerCache_CreateInstance.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
CItemHandlerCache *__fastcall CItemHandlerCache::CItemHandlerCache(CItemHandlerCache *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v2 = (char *)this + 32;
  *(_OWORD *)v2 = 0LL;
  *((_OWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)v2);
  *((_QWORD *)this + 3) = SHCreateWorkerWindowW(CItemHandlerCache::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  return this;
}
