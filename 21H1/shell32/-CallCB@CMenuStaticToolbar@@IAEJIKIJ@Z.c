/*
 * XREFs of ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929
 * Callers:
 *     ?_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z @ 0x698CF7D1 (-_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z @ 0x698D0750 (-v_UpdateIconSize@CMenuStaticToolbar@@UAEHIH@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IAEXPAUtagNMHDR@@H@Z @ 0x69CE78E4 (-_OnGetDispInfo@CMenuStaticToolbar@@IAEXPAUtagNMHDR@@H@Z.c)
 *     ?v_CallCBItem@CMenuStaticToolbar@@MAEJHIIJ@Z @ 0x69CE7A50 (-v_CallCBItem@CMenuStaticToolbar@@MAEJHIIJ@Z.c)
 *     ?v_ExecItem@CMenuStaticToolbar@@MAEJH@Z @ 0x69CE7B60 (-v_ExecItem@CMenuStaticToolbar@@MAEJH@Z.c)
 *     ?v_GetInfoTip@CMenuStaticToolbar@@MAEJHPAGI@Z @ 0x69CE7C80 (-v_GetInfoTip@CMenuStaticToolbar@@MAEJHPAGI@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE7D20 (-v_GetSubMenu@CMenuStaticToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UAEXIH@Z @ 0x69CE8110 (-v_SendMenuNotification@CMenuStaticToolbar@@UAEXIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMenuStaticToolbar::CallCB(
        CMenuStaticToolbar *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  _DWORD *v6; // ecx
  unsigned int v8[7]; // [esp+4h] [ebp-34h] BYREF
  _DWORD *v9; // [esp+20h] [ebp-18h]
  int v10; // [esp+30h] [ebp-8h]

  v6 = (_DWORD *)*((_DWORD *)this + 5);
  if ( !v6[40] )
    return 1;
  v8[2] = *((_DWORD *)this + 57);
  v8[3] = *((_DWORD *)this + 54);
  v8[5] = *((_DWORD *)this + 58);
  v8[0] = 2;
  v8[6] = v6[34];
  v8[4] = a2;
  if ( v6 )
    v9 = v6 + 15;
  else
    v9 = 0;
  v10 = v6[46];
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, unsigned int, unsigned int, int))(*(_DWORD *)v6[40] + 12))(
           *(_DWORD *)(*(_DWORD *)v6[40] + 12),
           v6[40],
           v8,
           a3,
           a4,
           a5);
}
