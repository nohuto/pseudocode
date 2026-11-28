/*
 * XREFs of ?GetBackgroundColor@CExplorerCommandOnUICommand@@UAGJPAUIShellItemArray@@PAK@Z @ 0x69BBDC40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CExplorerCommandOnUICommand::GetBackgroundColor(
        CExplorerCommandOnUICommand *this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  int v3; // eax
  int v4; // edi
  void *v6; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v6 = 0;
  v7 = 0;
  v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 3))(
         ***((_DWORD ***)this + 3),
         *((_DWORD *)this + 3),
         &_GUID_d1513b85_44e9_4f23_b8a0_f5a528da4988,
         &v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == -2147467262 )
      v4 = -2147467263;
  }
  else
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           a3);
  }
  v7 = 1;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v4;
}
