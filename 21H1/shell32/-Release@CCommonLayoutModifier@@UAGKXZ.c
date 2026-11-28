/*
 * XREFs of ?Release@CCommonLayoutModifier@@UAGKXZ @ 0x698E46D0
 * Callers:
 *     _CCommonLayoutModifier_CreateInstance@12 @ 0x698E4650 (_CCommonLayoutModifier_CreateInstance@12.c)
 *     ?Release@CCommonLayoutModifier@@W3AGKXZ @ 0x699AE5E0 (-Release@CCommonLayoutModifier@@W3AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCommonLayoutModifier::Release(CCommonLayoutModifier *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return v1;
}
