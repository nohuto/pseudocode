/*
 * XREFs of CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x69B17D08
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B186D0 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18830 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerComm.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B189A0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerComma.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18B00 (-EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD **v4; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // eax
  int v7; // ebx

  *a2 = 0;
  v3 = operator new(0x10u);
  v4 = (_DWORD **)v3;
  if ( v3 )
  {
    v5 = (_DWORD *)*this;
    *v3 = &CEnumExplorerCommandOverDPA::`vftable';
    v3[3] = 0;
    if ( v5 )
    {
      v6 = (_DWORD *)*v5;
      *v5 = 0;
      v4[3] = v6;
    }
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[1])((*v4)[1], v4);
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v4)(
           **v4,
           v4,
           &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  return v7;
}
