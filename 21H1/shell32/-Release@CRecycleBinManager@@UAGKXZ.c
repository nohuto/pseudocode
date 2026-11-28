/*
 * XREFs of ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90
 * Callers:
 *     ?_UpdateRecycleBinIcon@@YGXXZ @ 0x698FA241 (-_UpdateRecycleBinIcon@@YGXXZ.c)
 *     ??$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z @ 0x698FA517 (--$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z.c)
 *     ?PreUninitialize@CCachedSTAObject@@UAGJK@Z @ 0x69925260 (-PreUninitialize@CCachedSTAObject@@UAGJK@Z.c)
 *     ?Release@CRecycleBinManager@@W3AGKXZ @ 0x699AED20 (-Release@CRecycleBinManager@@W3AGKXZ.c)
 *     ??_GCRecycleBinEnumMgr@@AAEPAXI@Z @ 0x69B982D1 (--_GCRecycleBinEnumMgr@@AAEPAXI@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 * Callees:
 *     ??1CRecycleBinManager@@EAE@XZ @ 0x699251D9 (--1CRecycleBinManager@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    operator delete(this, (const struct std::nothrow_t *)0x34);
  }
  return v1;
}
