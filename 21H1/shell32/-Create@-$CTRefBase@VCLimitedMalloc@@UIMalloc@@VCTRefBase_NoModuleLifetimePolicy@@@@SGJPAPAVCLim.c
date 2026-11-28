/*
 * XREFs of ?Create@?$CTRefBase@VCLimitedMalloc@@UIMalloc@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCLimitedMalloc@@@Z @ 0x69C9CFB7
 * Callers:
 *     ?CreateInstance@CLimitedMalloc@@SGJKABU_GUID@@PAPAX@Z @ 0x69C9D016 (-CreateInstance@CLimitedMalloc@@SGJKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::Create(int **this)
{
  int v2; // esi
  int *v3; // edx
  int v4; // eax

  v2 = -2147024882;
  *this = 0;
  v3 = (int *)operator new(0x10u);
  if ( v3 )
  {
    *v3 = 0;
    v3[1] = 0;
    v3[2] = 0;
    v3[3] = 0;
    v3[1] = 0;
    *v3 = (int)&CLimitedMalloc::`vftable';
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    v4 = *v3;
    *this = v3;
    (*(void (__thiscall **)(_DWORD, int *))(v4 + 4))(*(_DWORD *)(v4 + 4), v3);
    return 0;
  }
  return v2;
}
