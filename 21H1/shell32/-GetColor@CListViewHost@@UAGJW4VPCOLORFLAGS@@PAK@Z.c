/*
 * XREFs of ?GetColor@CListViewHost@@UAGJW4VPCOLORFLAGS@@PAK@Z @ 0x699314F0
 * Callers:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CListViewHost::GetColor(CListViewHost *this, enum VPCOLORFLAGS a2, unsigned int *a3)
{
  _DWORD **v3; // ecx
  int v4; // ebx
  void *v6; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  *a3 = -1;
  v3 = (_DWORD **)*((_DWORD *)this + 124);
  if ( a2 == VPCF_TEXTBACKGROUND )
    return ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*v3)[11])((*v3)[11], v3, a3);
  v6 = 0;
  v7 = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
         **v3,
         v3,
         &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, enum VPCOLORFLAGS, unsigned int *))(*(_DWORD *)v6 + 20))(
           *(_DWORD *)(*(_DWORD *)v6 + 20),
           v6,
           a2,
           a3);
  v7 = 1;
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v4;
}
