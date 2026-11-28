/*
 * XREFs of ?EnumSubCommands@CUICommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69A8DE50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCom.c)
 */

HRESULT __stdcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumExplorerCommand **a2)
{
  HRESULT result; // eax
  int v3; // ecx

  result = -2147467259;
  *a2 = 0;
  v3 = *((_DWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 20))(*(_DWORD *)(*(_DWORD *)v3 + 20), v3);
    result = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IEnumExplorerCommand **))this + 2))(
               ***((_DWORD ***)this + 2),
               *((_DWORD *)this + 2),
               &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
               a2);
    if ( result < 0 )
      return CEnumExplorerCommandOnEnumUICommand::CreateInstance(*((_DWORD *)this + 2), (void **)a2);
  }
  return result;
}
