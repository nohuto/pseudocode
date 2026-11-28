/*
 * XREFs of ?_ShouldStack@CEnumTask@@AAEHXZ @ 0x69C2C079
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

BOOL __thiscall CEnumTask::_ShouldStack(CEnumTask *this)
{
  int v1; // esi
  const struct _GUID *v3; // [esp+0h] [ebp-8h]
  const struct _GUID *v4; // [esp+4h] [ebp-4h]

  v1 = *((_DWORD *)this + 34);
  return (v1 || !IsEqualGUID(v3, v4)) && (v1 != 100 || !IsEqualGUID(v3, v4));
}
