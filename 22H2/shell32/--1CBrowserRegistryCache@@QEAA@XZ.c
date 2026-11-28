/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x1800B41E4
 * Callers:
 *     _dynamic_atexit_destructor_for__g_BrowserRegistryCache__ @ 0x180162C90 (_dynamic_atexit_destructor_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned __int64 v1; // rbx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( *(&pv + 1) )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v1++));
    while ( v1 < (unsigned __int64)*(&pv + 1) );
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  *(&pv + 1) = 0LL;
  *((_QWORD *)&xmmword_1807014F0 + 1) = 0LL;
  if ( InitOnceBeginInitialize(&stru_1807014C8, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  byte_1807014D0 = 1;
}
