/*
 * XREFs of ?_EndRefreshEvent@CCommandModuleInner@@AAEXXZ @ 0x698B1479
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 *     ??1CCommandModuleInner@@EAE@XZ @ 0x698E4D27 (--1CCommandModuleInner@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CCommandModuleInner::_EndRefreshEvent(CCommandModuleInner *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 43);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v1 + 12))(
      *(_DWORD *)(*(_DWORD *)v1 + 12),
      v1,
      L"FolderBandModuleInner",
      0,
      1);
}
