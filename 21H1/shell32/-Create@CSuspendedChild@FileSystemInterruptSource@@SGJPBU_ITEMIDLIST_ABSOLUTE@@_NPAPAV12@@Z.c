/*
 * XREFs of ?Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z @ 0x69945229
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699440A0 (-SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69945330 (-Release@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleL.c)
 *     ?Create@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCSuspendedChild@FileSystemInterruptSource@@@Z @ 0x699453D1 (-Create@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLi.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __userpurge FileSystemInterruptSource::CSuspendedChild::Create@<eax>(
        char a1@<dl>,
        const struct _ITEMIDLIST_RELATIVE *a2@<esi>,
        IUnknown **ppunk,
        bool a4,
        struct FileSystemInterruptSource::CSuspendedChild **a5)
{
  int v5; // ebx
  char v6; // al
  IUnknown *v7; // esi
  IUnknown_vtbl *v8; // edx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // edi
  struct _ITEMIDLIST_RELATIVE **v12; // [esp+0h] [ebp-20h]
  IUnknown *punk; // [esp+18h] [ebp-8h] BYREF
  char v14; // [esp+1Fh] [ebp-1h]

  v14 = a1;
  *ppunk = 0;
  v5 = CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&punk);
  if ( v5 >= 0 )
  {
    v6 = v14;
    v7 = punk;
    punk[2].__vftable = (IUnknown_vtbl *)1;
    LOBYTE(v7[4].__vftable) = v6;
    v5 = SHILClone(a2, v12);
    v8 = v7[3].__vftable;
    v7[3].__vftable = 0;
    if ( v8 )
      CoTaskMemFree(v8);
    if ( v5 >= 0 )
      IUnknown_Set(ppunk, v7);
    Release = v7->Release;
    if ( (char *)Release == (char *)CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release )
      CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(v7);
    else
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))Release)(v7->Release, v7);
  }
  return v5;
}
