/*
 * XREFs of CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall(void)_long___stdcall(int)_ @ 0x69B18043
 * Callers:
 *     _CNavPaneExpandToCurrentFolderCommand_CreateInstance@12 @ 0x69B19E10 (_CNavPaneExpandToCurrentFolderCommand_CreateInstance@12.c)
 *     _CNavPaneShowAllFoldersCommand_CreateInstance@12 @ 0x69B19E40 (_CNavPaneShowAllFoldersCommand_CreateInstance@12.c)
 *     _CNavPaneShowLibrariesCommand_CreateInstance@12 @ 0x69B19E70 (_CNavPaneShowLibrariesCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CNavPaneOptionCommand@@QAE@P6GHXZP6GJH@Z@Z @ 0x69B1825A (--0CNavPaneOptionCommand@@QAE@P6GHXZP6GJH@Z@Z.c)
 */

int __fastcall CreateInstanceWithParams_CNavPaneOptionCommand_int___stdcall_void__long___stdcall_int__(
        int (__stdcall *a1)(),
        int (__stdcall *a2)(int),
        unsigned int a3,
        _DWORD *a4)
{
  CNavPaneOptionCommand *v6; // eax
  CNavPaneOptionCommand *v7; // edi
  int v8; // ebx

  *a4 = 0;
  v6 = (CNavPaneOptionCommand *)operator new(0x44u);
  if ( v6 )
    v7 = CNavPaneOptionCommand::CNavPaneOptionCommand(v6, a1, a2);
  else
    v7 = 0;
  if ( v7 )
  {
    (*(void (__thiscall **)(_DWORD, CNavPaneOptionCommand *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    v8 = (**(int (__thiscall ***)(_DWORD, CNavPaneOptionCommand *, unsigned int, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           a3,
           a4);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, CNavPaneOptionCommand *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v8;
}
