/*
 * XREFs of ?GetState@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z @ 0x69A9BDDC (-_CanDelete@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z.c)
 *     ?_CanRecycle@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z @ 0x69A9C1AC (-_CanRecycle@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z.c)
 */

int __stdcall CRibbonDeleteCommand::GetState(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int CanRecycle; // edi
  CRibbonDeleteCommand *v6; // ecx
  int v7; // eax
  int v8; // eax
  struct IShellItemArray *v9; // esi
  int v10; // eax
  _BYTE v11[4]; // [esp+10h] [ebp-8h] BYREF

  CanRecycle = 0;
  *a4 = 1;
  if ( !a2 )
    return CanRecycle;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, SIATTRIBFLAGS, SFGAOF, SFGAOF *), struct IShellItemArray *, int, int, _BYTE *))a2->lpVtbl->GetAttributes)(
         a2->lpVtbl->GetAttributes,
         a2,
         1,
         32,
         v11) )
  {
    return CanRecycle;
  }
  CanRecycle = -2147483638;
  if ( !a3 )
    return CanRecycle;
  v7 = *((_DWORD *)this + 2);
  CanRecycle = -2147418113;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return CanRecycle;
      v9 = a2;
      goto LABEL_13;
    }
    CanRecycle = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 8), a2);
    if ( CanRecycle )
      return CanRecycle;
LABEL_10:
    *((_BYTE *)this + 12) = 1;
LABEL_15:
    *a4 = 0;
    return CanRecycle;
  }
  v9 = a2;
  v10 = CRibbonDeleteCommand::_CanRecycle((CRibbonDeleteCommand *)((char *)this - 8), a2);
  CanRecycle = v10;
  if ( !v10 )
    goto LABEL_10;
  if ( v10 < 0 )
    return CanRecycle;
LABEL_13:
  CanRecycle = CRibbonDeleteCommand::_CanDelete(v6, v9);
  if ( !CanRecycle )
  {
    *((_BYTE *)this + 12) = 0;
    goto LABEL_15;
  }
  return CanRecycle;
}
