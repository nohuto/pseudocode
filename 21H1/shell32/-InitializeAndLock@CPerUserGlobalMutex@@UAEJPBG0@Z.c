/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0@Z @ 0x69BDF7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return (**(int (__thiscall ***)(CPerUserGlobalMutex *, const unsigned __int16 *, const unsigned __int16 *, int))this)(
           this,
           a2,
           a3,
           -1);
}
