/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69978340
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x6995F5A0 (-ParseDisplayName@CControlPanelCategoryFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIS.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B826E0 (-BindToStorage@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69945A3C (-CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69966007 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _SHILCombineParentAndFirst@16 @ 0x69978441 (_SHILCombineParentAndFirst@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CControlPanelCategoryFolder::BindToObject(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // edi
  struct CPCATIDL *v6; // eax
  _WORD *v7; // ebx
  int v8; // eax
  LPVOID pv; // [esp+10h] [ebp-14h] BYREF
  unsigned int v11; // [esp+14h] [ebp-10h]
  void **v12; // [esp+18h] [ebp-Ch]
  void *v13; // [esp+1Ch] [ebp-8h] BYREF

  v11 = (unsigned int)a4;
  v12 = a5;
  v5 = -2147024809;
  *a5 = 0;
  v6 = CControlPanelCategoryFolder::_IsValidCategoryPidl(0, a2);
  if ( v6 )
  {
    v5 = CControlPanelFolder_CreateInstance(
           *((_DWORD *)v6 + 2),
           0,
           (unsigned int)&_GUID_000214e6_0000_0000_c000_000000000046,
           &v13);
    if ( v5 >= 0 )
    {
      v7 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
      v5 = SHILCombineParentAndFirst(this[6], __PAIR64__(&pv, (unsigned int)v7));
      if ( v5 >= 0 )
      {
        v5 = IUnknown_SetIDList((_DWORD **)v13, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
        if ( v5 >= 0 )
        {
          if ( v7 && *v7 )
            v8 = (*(int (__thiscall **)(_DWORD, void *, _WORD *, struct IBindCtx *, unsigned int, void **))(*(_DWORD *)v13 + 20))(
                   *(_DWORD *)(*(_DWORD *)v13 + 20),
                   v13,
                   v7,
                   a3,
                   v11,
                   v12);
          else
            v8 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, void **))v13)(**(_DWORD **)v13, v13, v11, v12);
          v5 = v8;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
  return v5;
}
