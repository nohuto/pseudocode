/*
 * XREFs of ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39
 * Callers:
 *     ?CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A5505 (-CPL_EnumObjects@@YGJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69978340 (-BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CoCreateAndInitWithIDList@@YGJABU_GUID@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@0PAPAX@Z @ 0x69A29236 (-CoCreateAndInitWithIDList@@YGJABU_GUID@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@0PAPAX@Z.c)
 *     ?_ReInitialize@CDefView@@AAEJXZ @ 0x69A50C09 (-_ReInitialize@CDefView@@AAEJXZ.c)
 *     ?Initialize@CACLMulti@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B87DE0 (-Initialize@CACLMulti@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC (-_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@CControlPanelFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963EC0 (-Initialize@CControlPanelFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IUnknown_SetIDList(_DWORD **a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int (*v4)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // esi
  int v5; // eax
  int v6; // edi
  void *v7; // eax
  void *v9; // [esp+Ch] [ebp-Ch] BYREF
  CControlPanelFolder *v10; // [esp+10h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CControlPanelFolder **))**a1)(
         **a1,
         a1,
         &_GUID_000214ea_0000_0000_c000_000000000046,
         &v10) < 0 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v9);
    if ( v6 < 0 )
      return v6;
    v6 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           a2);
    v7 = v9;
  }
  else
  {
    v4 = *(int (**)(CControlPanelFolder *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v10 + 16);
    if ( v4 == CControlPanelFolder::Initialize )
      v5 = CControlPanelFolder::Initialize(v10, a2);
    else
      v5 = ((int (__thiscall *)(_DWORD, CControlPanelFolder *, const struct _ITEMIDLIST_ABSOLUTE *))v4)(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             a2);
    v6 = v5;
    v7 = v10;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v6;
}
