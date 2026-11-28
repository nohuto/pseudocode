/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AAEJPAPAUIContextMenu@@@Z @ 0x103D0688
 * Callers:
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z @ 0x103D0608 (-SetNamedBoolean@ShellBindContextHelper@wil@@QAEJPBG@Z.c)
 */

HRESULT __thiscall CExecuteItem::_GetContextMenu(CExecuteItem *this, struct IContextMenu **a2)
{
  HRESULT v3; // esi
  const unsigned __int16 *v4; // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, LPBC, const GUID *, GUID *, struct IContextMenu **); // ecx
  int v6; // esi
  void *ppvOut; // [esp+Ch] [ebp-10h] BYREF
  int v9; // [esp+10h] [ebp-Ch] BYREF
  int v10; // [esp+14h] [ebp-8h] BYREF
  LPBC ppbc; // [esp+18h] [ebp-4h] BYREF

  *a2 = 0;
  if ( !*((_DWORD *)this + 32) )
    return -2147024882;
  ppbc = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppbc);
  CreateBindCtx(0, &ppbc);
  v3 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, v4);
  if ( v3 >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, LPBC, const GUID *, GUID *, struct IContextMenu **))(**((_DWORD **)this + 32)
                                                                                                  + 12);
    v3 = v5(v5, *((_DWORD *)this + 32), ppbc, &BHID_SFUIObject, &_GUID_000214e4_0000_0000_c000_000000000046, a2);
    if ( v3 >= 0 )
    {
      if ( *((_DWORD *)this + 34) )
      {
        ppvOut = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
        v3 = IUnknown_QueryService(
               (IUnknown *)*a2,
               (const GUID *const)&SID_CtxQueryAssociations,
               &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
               &ppvOut);
        if ( v3 < 0 )
          goto LABEL_12;
        v9 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
        v3 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 34))(
               ***((_DWORD ***)this + 34),
               *((_DWORD *)this + 34),
               &_GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
               &v9);
        if ( v3 >= 0 )
        {
          v10 = 0;
          v6 = v9;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
          v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 &v10);
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                   ppvOut,
                   v10);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
        if ( v3 < 0 )
LABEL_12:
          SafeRelease<IImageList2>((int *)a2);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppbc);
  return v3;
}
