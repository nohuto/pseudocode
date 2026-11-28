/*
 * XREFs of ?ConfirmOverwrite@CFSTransfer@@UAGJPAUIShellItem@@0PBG@Z @ 0x69C12AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::ConfirmOverwrite(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 7);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, struct IShellItem *, const unsigned __int16 *))(*(_DWORD *)v4 + 20))(
             *(_DWORD *)(*(_DWORD *)v4 + 20),
             v4,
             a2,
             a3,
             a4);
  else
    return -2144927744;
}
