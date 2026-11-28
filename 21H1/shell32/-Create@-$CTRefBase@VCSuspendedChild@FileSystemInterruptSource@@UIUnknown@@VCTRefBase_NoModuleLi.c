/*
 * XREFs of ?Create@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCSuspendedChild@FileSystemInterruptSource@@@Z @ 0x699453D1
 * Callers:
 *     ?Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z @ 0x69945229 (-Create@CSuspendedChild@FileSystemInterruptSource@@SGJPBU_ITEMIDLIST_ABSOLUTE@@_NPAPAV12@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(
        int **this)
{
  int v2; // esi
  int *v3; // eax
  int *v4; // edx
  int v5; // eax

  v2 = -2147024882;
  *this = 0;
  v3 = (int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *v3 = 0;
    v3[1] = 0;
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[1] = 0;
    *v3 = (int)&FileSystemInterruptSource::CSuspendedChild::`vftable';
    v3[2] = 0;
    v3[3] = 0;
    *((_BYTE *)v3 + 16) = 0;
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    v5 = *v4;
    *this = v4;
    (*(void (__thiscall **)(_DWORD, int *))(v5 + 4))(*(_DWORD *)(v5 + 4), v4);
    return 0;
  }
  return v2;
}
