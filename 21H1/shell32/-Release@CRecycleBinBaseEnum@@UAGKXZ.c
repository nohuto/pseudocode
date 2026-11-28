/*
 * XREFs of ?Release@CRecycleBinBaseEnum@@UAGKXZ @ 0x69C53BC0
 * Callers:
 *     ?EnumItems@CRecycleBinBase@@UAGJKPAPAUIEnumRecycleItems@@@Z @ 0x69C53310 (-EnumItems@CRecycleBinBase@@UAGJKPAPAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??_GCRecycleBinBaseEnum@@QAEPAXI@Z @ 0x69C530A7 (--_GCRecycleBinBaseEnum@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CRecycleBinBaseEnum::Release(CRecycleBinBaseEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CRecycleBinBaseEnum::`scalar deleting destructor'((HANDLE *)this, (unsigned int)this);
  return v1;
}
