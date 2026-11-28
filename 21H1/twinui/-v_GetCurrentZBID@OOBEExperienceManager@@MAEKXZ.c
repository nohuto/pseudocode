/*
 * XREFs of ?v_GetCurrentZBID@OOBEExperienceManager@@MAEKXZ @ 0x102FEA10
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall OOBEExperienceManager::v_GetCurrentZBID(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  int v3; // ebx
  void (__stdcall *v5)(PSRWLOCK); // [esp+Ch] [ebp-8h] BYREF
  RTL_SRWLOCK *v6; // [esp+10h] [ebp-4h] BYREF

  v2 = this + 42;
  AcquireSRWLockShared(this + 42);
  v3 = LOBYTE(this[43].Ptr) != 0 ? 0 : 0xC;
  if ( v2 )
  {
    v5 = ReleaseSRWLockShared;
    v6 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
  }
  return v3 + 1;
}
