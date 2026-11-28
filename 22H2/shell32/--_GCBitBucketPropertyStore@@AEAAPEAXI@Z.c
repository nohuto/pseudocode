/*
 * XREFs of ??_GCBitBucketPropertyStore@@AEAAPEAXI@Z @ 0x180340610
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x180342AC0 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800BE0F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBitBucketPropertyStore *__fastcall CBitBucketPropertyStore::`scalar deleting destructor'(
        CBitBucketPropertyStore *this,
        __int64 a2)
{
  CBitBucket *v3; // rcx

  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v3 = (CBitBucket *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v3 )
    CBitBucket::Release(v3, a2);
  CoTaskMemFree(*((LPVOID *)this + 4));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
