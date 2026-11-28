/*
 * XREFs of ?v_OnViewDestroyed@OOBEExperienceManager@@MAEXXZ @ 0x102FEAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void __thiscall OOBEExperienceManager::v_OnViewDestroyed(RTL_SRWLOCK *this)
{
  wil::details::in1diag3 *v2; // ecx
  void *v3; // [esp+0h] [ebp-10h]
  unsigned int v4; // [esp+4h] [ebp-Ch]
  void (__stdcall *v5)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v6; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  if ( !SetEvent(this[44].Ptr) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, v2, v3, v4, (const char *)v5);
    JUMPOUT(0x102FEB2B);
  }
  AcquireSRWLockExclusive(this + 42);
  LOBYTE(this[43].Ptr) = 0;
  if ( this != (RTL_SRWLOCK *)-168 )
  {
    v6 = this + 42;
    v5 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
}
