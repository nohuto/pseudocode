/*
 * XREFs of CreateInstance_CFolderOptionsCommand_ @ 0x69A9655B
 * Callers:
 *     _CFolderOptionsCommand_CreateInstance@12 @ 0x69AA0040 (_CFolderOptionsCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

int __fastcall CreateInstance_CFolderOptionsCommand_(int a1, _DWORD *a2)
{
  CExplorerCommandBase *v3; // eax
  CExplorerCommandBase *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = (CExplorerCommandBase *)operator new(0x3Cu);
  v4 = v3;
  if ( v3 )
  {
    CExplorerCommandBase::CExplorerCommandBase(
      v3,
      &UICID_ExplorerOptions,
      0,
      0,
      0,
      0,
      0,
      0,
      (unsigned int)&std::nothrow);
    *(_DWORD *)v4 = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 2) = &CFolderOptionsCommand::`vftable'{for `IExplorerCommand2'};
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, CExplorerCommandBase *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    v5 = (**(int (__thiscall ***)(_DWORD, CExplorerCommandBase *, int, _DWORD *))v4)(**(_DWORD **)v4, v4, a1, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CExplorerCommandBase *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
