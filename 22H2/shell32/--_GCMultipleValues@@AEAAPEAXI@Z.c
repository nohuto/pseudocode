/*
 * XREFs of ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18002297C
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180022950 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMultipleValues *__fastcall CMultipleValues::`scalar deleting destructor'(CMultipleValues *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CMultipleValues::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CMultipleValues::s_ClearPropVariant, 0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
