/*
 * XREFs of ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802FA6C0
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180301E00 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DllRelease @ 0x18012C048 (DllRelease.c)
 *     DSA_DestroyCallback @ 0x180405120 (DSA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=1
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
  DllRelease();
  operator delete(this);
  return this;
}
