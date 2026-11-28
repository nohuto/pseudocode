/*
 * XREFs of ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x1800CA850
 * Callers:
 *     CCommonLayoutModifier_CreateInstance @ 0x1800CA7B0 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CCommonLayoutModifier@@W7EAAKXZ @ 0x180157670 (-Release@CCommonLayoutModifier@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonLayoutModifier::Release(CCommonLayoutModifier *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return v1;
}
