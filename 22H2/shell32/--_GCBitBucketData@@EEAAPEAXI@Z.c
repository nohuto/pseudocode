/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x180340530
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800BE0F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x1802B7480 (--1CFSIDLData@@UEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, __int64 a2)
{
  char v3; // bl
  void *v4; // rdx

  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  v3 = a2;
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 264), a2);
  CFSIDLData::~CFSIDLData((wil::details **)this, v4);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x848);
  return this;
}
