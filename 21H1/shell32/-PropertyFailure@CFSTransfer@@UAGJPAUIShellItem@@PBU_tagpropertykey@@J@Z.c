/*
 * XREFs of ?PropertyFailure@CFSTransfer@@UAGJPAUIShellItem@@PBU_tagpropertykey@@J@Z @ 0x69C14E80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFSTransfer::PropertyFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        int a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 7);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, const struct _tagpropertykey *, int))(*(_DWORD *)v4 + 36))(
             *(_DWORD *)(*(_DWORD *)v4 + 36),
             v4,
             a2,
             a3,
             a4);
  else
    return a4;
}
