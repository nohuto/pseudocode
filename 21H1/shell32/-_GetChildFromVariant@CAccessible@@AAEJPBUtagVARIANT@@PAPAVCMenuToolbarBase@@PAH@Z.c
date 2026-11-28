/*
 * XREFs of ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058
 * Callers:
 *     ?InitAcc@CAccessible@@QAEJXZ @ 0x69CDCAE9 (-InitAcc@CAccessible@@QAEJXZ.c)
 *     ?_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z @ 0x69CDD205 (-_Navigate@CAccessible@@AAEJJUtagVARIANT@@PAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z @ 0x69CDD820 (-accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z.c)
 *     ?accLocation@CAccessible@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CDD990 (-accLocation@CAccessible@@UAGJPAJ000UtagVARIANT@@@Z.c)
 *     ?get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CDDD60 (-get_accChild@CAccessible@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE2B0 (-get_accKeyboardShortcut@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE510 (-get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAccessible::_GetChildFromVariant(
        CAccessible *this,
        const struct tagVARIANT *a2,
        struct CMenuToolbarBase **a3,
        int *a4)
{
  int v4; // ebx
  struct CMenuToolbarBase *v6; // eax
  LPARAM v7; // [esp+0h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-4h]

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  v8 = 0;
  *a4 = -1;
  if ( a2->vt != 3 )
    return -2147467259;
  if ( a2->lVal >= 0 )
  {
    if ( !a3 )
    {
      v8 = SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 10) + 8), 0x418u, 0LL, v7);
      goto LABEL_12;
    }
    v6 = (struct CMenuToolbarBase *)*((_DWORD *)this + 9);
LABEL_10:
    *a3 = v6;
LABEL_12:
    if ( a3 && *a3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    goto LABEL_15;
  }
  if ( a3 )
  {
    v6 = (struct CMenuToolbarBase *)*((_DWORD *)this + 10);
    goto LABEL_10;
  }
LABEL_15:
  *a4 = v8 - 1 + (a2->lVal & 0x7FFFFFFF);
  if ( a3 )
  {
    if ( !*a3 )
      return -2147467259;
  }
  return v4;
}
