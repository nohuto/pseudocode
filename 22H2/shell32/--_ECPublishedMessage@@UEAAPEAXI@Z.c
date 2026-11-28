/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1804B0CE8
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x18015BA50 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x1804B3600 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x1804B087C (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
