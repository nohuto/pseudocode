/*
 * XREFs of ?Release@CIconCache@@UEAAKXZ @ 0x18028ED00
 * Callers:
 *     IconCacheCreate @ 0x18004438C (IconCacheCreate.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180044618 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?Release@CSparseCallback@@UEAAKXZ @ 0x1800449A0 (-Release@CSparseCallback@@UEAAKXZ.c)
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180044AF0 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AC304 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AC550 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     IconCacheDestroy @ 0x1800D50BC (IconCacheDestroy.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18028E160 (--1CIconCache@@AEAA@XZ.c)
 */

__int64 __fastcall CIconCache::Release(CIconCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CIconCache::~CIconCache(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
