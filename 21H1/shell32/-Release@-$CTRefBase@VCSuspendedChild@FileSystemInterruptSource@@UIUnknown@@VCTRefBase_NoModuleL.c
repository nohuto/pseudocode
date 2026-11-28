/*
 * XREFs of ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69945330
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699440A0 (-SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z @ 0x69945229 (-Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_ECSuspendedChild@FileSystemInterruptSource@@UAEPAXI@Z @ 0x69945370 (--_ECSuspendedChild@FileSystemInterruptSource@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(
        FileSystemInterruptSource::CSuspendedChild *a1)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(FileSystemInterruptSource::CSuspendedChild *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)a1 + 1);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__thiscall **)(FileSystemInterruptSource::CSuspendedChild *__hidden, char))(*(_DWORD *)a1 + 12);
    if ( v3 == FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor' )
      FileSystemInterruptSource::CSuspendedChild::`vector deleting destructor'(a1, 1);
    else
      v3(a1, 1);
  }
  return v1;
}
