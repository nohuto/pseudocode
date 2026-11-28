/*
 * XREFs of ?v_OnViewCreated@FullscreenCXHExperienceManagerBase@@MAEJXZ @ 0x10300250
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall FullscreenCXHExperienceManagerBase::v_OnViewCreated(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v5; // [esp+Ch] [ebp-4h] BYREF

  v2 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  LOBYTE(this[23].Ptr) = 1;
  if ( v2 )
  {
    v5 = v2;
    v4 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return 0;
}
