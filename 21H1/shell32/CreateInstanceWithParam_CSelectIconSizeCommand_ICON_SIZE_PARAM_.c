/*
 * XREFs of CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x69B17E5E
 * Callers:
 *     ?EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18B00 (-EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z @ 0x69B182D3 (--0CSelectIconSizeCommand@@QAE@ABUICON_SIZE_PARAM@@@Z.c)
 */

int __thiscall CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_(
        const struct ICON_SIZE_PARAM *this,
        _DWORD *a2)
{
  CSelectIconSizeCommand *v3; // edi
  CSelectIconSizeCommand *v4; // eax
  int v5; // ebx

  v3 = 0;
  *a2 = 0;
  v4 = (CSelectIconSizeCommand *)operator new(0x4Cu);
  if ( v4 )
    v3 = CSelectIconSizeCommand::CSelectIconSizeCommand(v4, this);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, CSelectIconSizeCommand *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    v5 = (**(int (__thiscall ***)(_DWORD, CSelectIconSizeCommand *, GUID *, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, CSelectIconSizeCommand *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
