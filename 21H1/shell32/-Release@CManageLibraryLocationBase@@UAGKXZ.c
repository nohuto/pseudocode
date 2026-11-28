/*
 * XREFs of ?Release@CManageLibraryLocationBase@@UAGKXZ @ 0x69CA00A0
 * Callers:
 *     ?Release@CManageLibraryLocationBase@@W3AGKXZ @ 0x699B1C90 (-Release@CManageLibraryLocationBase@@W3AGKXZ.c)
 *     ?Release@CManageLibraryLocationBase@@W7AGKXZ @ 0x699B1CA0 (-Release@CManageLibraryLocationBase@@W7AGKXZ.c)
 *     ?LibraryPropPageCallback@CLibraryPropHandler@@SGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C9FA00 (-LibraryPropPageCallback@CLibraryPropHandler@@SGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     ?Release@CLibraryPropHandler@@UAGKXZ @ 0x69CA0080 (-Release@CLibraryPropHandler@@UAGKXZ.c)
 *     _CLibraryPropHandler_CreateInstance@12 @ 0x69CA3310 (_CLibraryPropHandler_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CManageLibraryLocationBase::Release(CManageLibraryLocationBase *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 84);
  if ( !v1 && this )
    (*(void (__thiscall **)(CManageLibraryLocationBase *, int))(*(_DWORD *)this + 72))(this, 1);
  return v1;
}
