/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UAGKXZ @ 0x69B98BF0
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UAGJKPAPAUIEnumRecycleItems@@@Z @ 0x69B98580 (-EnumItems@CRecycleBinManager@@UAGJKPAPAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??_GCRecycleBinEnumMgr@@AAEPAXI@Z @ 0x69B982D1 (--_GCRecycleBinEnumMgr@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CRecycleBinEnumMgr::Release(CRecycleBinEnumMgr *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CRecycleBinEnumMgr::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
