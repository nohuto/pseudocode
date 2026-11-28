/*
 * XREFs of ?GetItem@CConfirmationInterrupt@@UAGJPAPAUIShellItem@@@Z @ 0x69BD22B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CConfirmationInterrupt::GetItem(CConfirmationInterrupt *this, struct IShellItem **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 15);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItem **))**v2)(
             **v2,
             v2,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
  else
    return -2147467259;
}
