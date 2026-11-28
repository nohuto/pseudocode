/*
 * XREFs of ??1Cpu@@UAE@XZ @ 0x1027A508
 * Callers:
 *     ??_ECpu@@UAEPAXI@Z @ 0x1026CA70 (--_ECpu@@UAEPAXI@Z.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall Cpu::~Cpu(Cpu *this)
{
  void **v2; // edi
  void **v3; // edi

  v2 = (void **)*((_DWORD *)this + 2);
  *(_DWORD *)this = &Cpu::`vftable';
  if ( v2 )
  {
    if ( *v2 )
      operator delete[](*v2);
    operator delete(v2);
  }
  v3 = (void **)*((_DWORD *)this + 3);
  if ( v3 )
  {
    if ( *v3 )
      operator delete[](*v3);
    operator delete(v3);
  }
  CloseHandle(*((HANDLE *)this + 1));
}
