/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ @ 0x18055CA30
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18055AC58 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuBandMetrics@@AEAA@XZ @ 0x18055AE48 (--1CMenuBandMetrics@@AEAA@XZ.c)
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 29) - 1);
  *((_DWORD *)this + 29) = result;
  if ( !(_DWORD)result )
  {
    CMenuBandMetrics::~CMenuBandMetrics(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
    return 0LL;
  }
  return result;
}
