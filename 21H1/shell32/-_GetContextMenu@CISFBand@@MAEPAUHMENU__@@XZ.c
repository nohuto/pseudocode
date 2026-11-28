/*
 * XREFs of ?_GetContextMenu@CISFBand@@MAEPAUHMENU__@@XZ @ 0x69CCFE80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@XZ @ 0x69CD9940 (-_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@XZ.c)
 */

HMENU __usercall CISFBand::_GetContextMenu@<eax>(CISFBand *this@<ecx>, int a2@<ebx>)
{
  HMENU ContextMenu; // edi
  _DWORD **v4; // eax
  void *v6; // [esp+8h] [ebp-14h] BYREF
  unsigned int v7[2]; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+14h] [ebp-8h]

  ContextMenu = CSFToolbar::_GetContextMenu(this);
  if ( ContextMenu )
  {
    v4 = (_DWORD **)*((_DWORD *)this - 13);
    if ( v4 )
    {
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
             **v4,
             v4,
             &_GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
             &v6) >= 0 )
      {
        v7[0] = 2;
        v7[1] = 0;
        v8 = 0;
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v6 + 40))(
          *(_DWORD *)(*(_DWORD *)v6 + 40),
          v6,
          v7,
          a2);
        if ( (v8 & 0x100) != 0 )
        {
          DeleteMenu(ContextMenu, 0, 0x400u);
          DeleteMenu(ContextMenu, 4u, 0);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
    }
  }
  return ContextMenu;
}
