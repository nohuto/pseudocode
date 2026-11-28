/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x1802460E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 dynamic_atexit_destructor_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__()
{
  volatile signed __int32 *v0; // rbx
  __int64 result; // rax

  v0 = (volatile signed __int32 *)qword_180347DF8;
  if ( qword_180347DF8 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(qword_180347DF8 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v0)(v0);
      result = (unsigned int)_InterlockedExchangeAdd(v0 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 8LL))(v0);
    }
  }
  return result;
}
