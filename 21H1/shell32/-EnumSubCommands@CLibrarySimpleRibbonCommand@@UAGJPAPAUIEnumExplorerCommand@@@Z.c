/*
 * XREFs of ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69C982A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CEnumLibraryLocationsCommand@@QAE@PAUIShellItem@@_N@Z @ 0x69C9806D (--0CEnumLibraryLocationsCommand@@QAE@PAUIShellItem@@_N@Z.c)
 */

int __stdcall CLibrarySimpleRibbonCommand::EnumSubCommands(
        CLibrarySimpleRibbonCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v2; // eax
  CEnumLibraryLocationsCommand *v3; // eax
  CEnumLibraryLocationsCommand *v4; // edi
  CEnumLibraryLocationsCommand *v5; // eax
  CEnumLibraryLocationsCommand *v6; // eax
  int v7; // ebx

  *a2 = 0;
  v2 = *((_DWORD *)this + 2);
  if ( v2 < 4 )
    return -2147467263;
  if ( v2 <= 5 )
  {
    v6 = (CEnumLibraryLocationsCommand *)operator new(0x18u);
    if ( v6 )
      v4 = CEnumLibraryLocationsCommand::CEnumLibraryLocationsCommand(
             v6,
             *((struct IShellItem **)this + 3),
             *((_DWORD *)this + 2) == 4);
    else
      v4 = 0;
    goto LABEL_13;
  }
  if ( v2 != 6 )
  {
    if ( v2 == 7 )
    {
      v3 = (CEnumLibraryLocationsCommand *)operator new(0x10u);
      v4 = v3;
      if ( v3 )
      {
        *((_DWORD *)v3 + 1) = 0;
        *((_DWORD *)v3 + 2) = 1;
        *(_DWORD *)v3 = &CEnumLibrariesCommand::`vftable';
        *((_DWORD *)v3 + 3) = 0;
        goto LABEL_13;
      }
      goto LABEL_7;
    }
    return -2147467263;
  }
  v5 = (CEnumLibraryLocationsCommand *)operator new(0xCu);
  v4 = v5;
  if ( !v5 )
  {
LABEL_7:
    v4 = 0;
    goto LABEL_13;
  }
  *((_DWORD *)v5 + 1) = 0;
  *((_DWORD *)v5 + 2) = 1;
  *(_DWORD *)v5 = &CEnumFolderTypeCommand::`vftable';
LABEL_13:
  if ( !v4 )
    return -2147024882;
  v7 = (**(int (__thiscall ***)(_DWORD, CEnumLibraryLocationsCommand *, GUID *, struct IEnumExplorerCommand **))v4)(
         **(_DWORD **)v4,
         v4,
         &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         a2);
  (*(void (__thiscall **)(_DWORD, CEnumLibraryLocationsCommand *))(*(_DWORD *)v4 + 8))(
    *(_DWORD *)(*(_DWORD *)v4 + 8),
    v4);
  return v7;
}
