/*
 * XREFs of ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x1805292B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x180523A14 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18052B1CC (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::`vector deleting destructor'(
        CLocalMetadataResultsTask *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 184);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CLocalMetadataResultsTask *)((char *)this + 136));
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
