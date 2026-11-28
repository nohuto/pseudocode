/*
 * XREFs of ?Release@CLayoutFolderEnum@@UAGKXZ @ 0x69B14C50
 * Callers:
 *     ?Release@CLayoutFolderEnum@@W3AGKXZ @ 0x699AD050 (-Release@CLayoutFolderEnum@@W3AGKXZ.c)
 *     ?EnumObjects@CLayoutFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B13A50 (-EnumObjects@CLayoutFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??_GCLayoutFolderEnum@@EAEPAXI@Z @ 0x69B13547 (--_GCLayoutFolderEnum@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CLayoutFolderEnum::Release(CLayoutFolderEnum *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CLayoutFolderEnum::`scalar deleting destructor'(this, 1);
  return v1;
}
