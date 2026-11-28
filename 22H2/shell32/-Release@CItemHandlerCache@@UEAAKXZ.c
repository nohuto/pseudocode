/*
 * XREFs of ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1803E0E00
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AC304 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CItemHandlerCache@@AEAA@XZ @ 0x1803E0850 (--1CItemHandlerCache@@AEAA@XZ.c)
 */

__int64 __fastcall CItemHandlerCache::Release(CItemHandlerCache *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemHandlerCache::~CItemHandlerCache(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return v2;
}
