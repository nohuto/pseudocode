/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x69D02683
 * Callers:
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z @ 0x69AD9B5D (--0ShellBindContextHelper@wil@@QAE@PAUIBindCtx@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x69C29AC0 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 */

int __thiscall CExecuteItem::_GetContextMenu(struct IBindCtx *this, struct IContextMenu **a2)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, IBindCtx_vtbl *, LPBC, const GUID *, GUID *, struct IContextMenu **); // ecx
  void *v5; // esi
  LPBC ppbc; // [esp+10h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-18h] BYREF
  void *v9; // [esp+18h] [ebp-14h] BYREF
  unsigned int v10[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  *a2 = 0;
  if ( !this[32].__vftable )
    return -2147024882;
  wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, this);
  v3 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, L"HeterogeneousContextMenu");
  if ( v3 >= 0 )
  {
    v4 = (int (__thiscall *)(_DWORD, IBindCtx_vtbl *, LPBC, const GUID *, GUID *, struct IContextMenu **))*((_DWORD *)this[32].QueryInterface + 3);
    v3 = v4(v4, this[32].__vftable, ppbc, &BHID_SFUIObject, &_GUID_000214e4_0000_0000_c000_000000000046, a2);
    if ( v3 >= 0 )
    {
      if ( this[34].__vftable )
      {
        ppvOut = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
        v3 = IUnknown_QueryService(
               (IUnknown *)*a2,
               (const GUID *const)&SID_CtxQueryAssociations,
               &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
               &ppvOut);
        if ( v3 < 0 )
          goto LABEL_12;
        v9 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
        v3 = (*(int (__thiscall **)(_DWORD, IBindCtx_vtbl *, GUID *, void **))this[34].QueryInterface)(
               *(_DWORD *)this[34].QueryInterface,
               this[34].__vftable,
               &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
               &v9);
        if ( v3 >= 0 )
        {
          v10[0] = 0;
          v5 = v9;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
          v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 v10);
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppvOut + 12))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                   ppvOut,
                   v10[0]);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
        if ( v3 < 0 )
LABEL_12:
          SafeRelease<ICapabilities>((int *)a2);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
      }
    }
  }
  v11 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  v11 = -1;
  return v3;
}
