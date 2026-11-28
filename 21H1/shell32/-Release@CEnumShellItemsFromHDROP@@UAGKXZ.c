/*
 * XREFs of ?Release@CEnumShellItemsFromHDROP@@UAGKXZ @ 0x69A600D0
 * Callers:
 *     _EnumShellItemsFromHDROPDataObject@8 @ 0x69A644F6 (_EnumShellItemsFromHDROPDataObject@8.c)
 * Callees:
 *     ??_GCEnumShellItemsFromHDROP@@AAEPAXI@Z @ 0x69A5C785 (--_GCEnumShellItemsFromHDROP@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CEnumShellItemsFromHDROP::Release(CEnumShellItemsFromHDROP *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CEnumShellItemsFromHDROP::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
