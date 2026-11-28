/*
 * XREFs of __onexit @ 0x10126694
 * Callers:
 *     _atexit @ 0x10126737 (_atexit.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __onexit @ 0x10126694 (__onexit.c)
 *     __SEH_prolog4 @ 0x101269B0 (__SEH_prolog4.c)
 *     __lock @ 0x10126B3F (__lock.c)
 *     __unlock @ 0x10126B45 (__unlock.c)
 *     ___dllonexit @ 0x10126B4B (___dllonexit.c)
 */

_onexit_t __cdecl _onexit(_onexit_t Func)
{
  int (*v2)(void); // [esp+10h] [ebp-24h]
  int v3; // [esp+14h] [ebp-20h] BYREF
  void *v4; // [esp+18h] [ebp-1Ch] BYREF
  CPPEH_RECORD ms_exc; // [esp+1Ch] [ebp-18h]

  v4 = __onexitbegin;
  if ( __onexitbegin == (void *)-1 )
    return __onexit(Func);
  _lock(8);
  ms_exc.registration.TryLevel = 0;
  v4 = __onexitbegin;
  v3 = __onexitend;
  v2 = (int (*)(void))__dllonexit(Func, &v4, &v3);
  __onexitbegin = v4;
  __onexitend = v3;
  ms_exc.registration.TryLevel = -2;
  _unlock(8);
  return v2;
}
