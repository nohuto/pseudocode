/*
 * XREFs of ?v_OnViewDestroyed@FullscreenCXHExperienceManagerBase@@MAEXXZ @ 0x10300290
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall FullscreenCXHExperienceManagerBase::v_OnViewDestroyed(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v4; // [esp+Ch] [ebp-4h] BYREF

  v2 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  LOBYTE(this[23].Ptr) = 0;
  if ( v2 )
  {
    v4 = v2;
    v3 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
}
