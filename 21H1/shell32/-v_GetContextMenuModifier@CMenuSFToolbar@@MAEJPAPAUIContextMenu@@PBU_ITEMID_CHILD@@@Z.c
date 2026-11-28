/*
 * XREFs of ?v_GetContextMenuModifier@CMenuSFToolbar@@MAEJPAPAUIContextMenu@@PBU_ITEMID_CHILD@@@Z @ 0x69CE6430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ @ 0x69CE27C0 (-GetHWNDForUIObject@CMenuSFToolbar@@MAEPAUHWND__@@XZ.c)
 */

HRESULT __userpurge CMenuSFToolbar::v_GetContextMenuModifier@<eax>(
        IUnknown **this@<ecx>,
        int a2@<esi>,
        struct IContextMenu **a3,
        const struct _ITEMID_CHILD *a4)
{
  IUnknown *v4; // ecx
  HRESULT v5; // edi
  int v6; // esi
  int (__thiscall *v7)(_DWORD, int, HWND, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **); // edi
  HWND HWNDForUIObject; // eax
  int v9; // ecx
  const struct _ITEMID_CHILD *v11; // [esp+8h] [ebp-18h] BYREF
  void *v12; // [esp+Ch] [ebp-14h] BYREF
  CMenuSFToolbar *v13; // [esp+10h] [ebp-10h] BYREF
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  void *v15; // [esp+18h] [ebp-8h] BYREF

  v13 = (CMenuSFToolbar *)this;
  v4 = this[69];
  v11 = a4;
  v5 = IUnknown_QueryService(
         v4 != 0 ? &v4[5] : 0,
         (const GUID *const)&SID_SMenuBandContextMenuModifier,
         &_GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut);
  if ( !v5 )
  {
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))ppvOut)(
           **(_DWORD **)ppvOut,
           ppvOut,
           &_GUID_000214e8_0000_0000_c000_000000000046,
           &v12,
           a2);
    if ( v5 >= 0 )
    {
      v15 = 0;
      v6 = *((_DWORD *)v13 + 38);
      v7 = *(int (__thiscall **)(_DWORD, int, HWND, int, const struct _ITEMID_CHILD **, GUID *, _DWORD, void **))(*(_DWORD *)v6 + 40);
      HWNDForUIObject = CMenuSFToolbar::GetHWNDForUIObject(v13);
      v5 = v7(v7, v6, HWNDForUIObject, 1, &v11, &_GUID_0000010e_0000_0000_c000_000000000046, 0, &v15);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void *, _DWORD))(*(_DWORD *)v12 + 12))(
               *(_DWORD *)(*(_DWORD *)v12 + 12),
               v12,
               0,
               v15,
               0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, CMenuSFToolbar **))(*(_DWORD *)ppvOut + 12))(
               *(_DWORD *)(*(_DWORD *)ppvOut + 12),
               ppvOut,
               *a3,
               &v13);
        if ( v5 >= 0 )
        {
          v9 = (int)*a3;
          *a3 = (struct IContextMenu *)v13;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v5;
}
