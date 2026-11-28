/*
 * XREFs of ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69B198E0
 * Callers:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x69BAD308 (-CreateInstance@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePoli.c)
 *     ?Release@CCtrlMouseWheelHandler@@UAGKXZ @ 0x69BAD960 (-Release@CCtrlMouseWheelHandler@@UAGKXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z @ 0x69C3F64A (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IAEHPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 1);
  if ( !v1 && a1 )
    (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 28))(a1, 1);
  return v1;
}
