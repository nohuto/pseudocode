/*
 * XREFs of ?FadeRect@CMenuBandState@@QAEJPBUtagRECT@@@Z @ 0x69CD46C6
 * Callers:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z @ 0x69CDFBA5 (-_DropDownOrExec@CMenuToolbarBase@@IAEJIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuBandState::FadeRect(CMenuBandState *this, const struct tagRECT *a2)
{
  int v3; // edi
  int v4; // ecx
  int pvParam; // [esp+Ch] [ebp-8h] BYREF

  v3 = -2147023673;
  pvParam = 0;
  SystemParametersInfoW(0x1014u, 0, &pvParam, 0);
  v4 = *((_DWORD *)this + 3);
  if ( v4 && pvParam )
    return (*(int (__thiscall **)(_DWORD, int, const struct tagRECT *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2);
  return v3;
}
