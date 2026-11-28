/*
 * XREFs of ?IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x180416B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLockScreenApplicationManagerBase::IsAppRegistered(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return CLockScreenApplicationManagerBase::_FindAppOrder(a1, a2, a3, a4, a5);
}
