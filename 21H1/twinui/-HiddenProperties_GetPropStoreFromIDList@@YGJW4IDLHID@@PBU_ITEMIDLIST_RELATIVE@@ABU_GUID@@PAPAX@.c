/*
 * XREFs of ?HiddenProperties_GetPropStoreFromIDList@@YGJW4IDLHID@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10221D7A
 * Callers:
 *     ?HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10221E23 (-HiddenProperties_GetPropStoreFromItem@@YGJW4IDLHID@@PAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?UShortSub@@YGJGGPAG@Z @ 0x1022269E (-UShortSub@@YGJGGPAG@Z.c)
 */

int __fastcall HiddenProperties_GetPropStoreFromIDList(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // edi
  HRESULT v5; // esi
  unsigned __int16 v7; // [esp+0h] [ebp-14h]
  unsigned __int16 *v8; // [esp+4h] [ebp-10h]
  void *ppv; // [esp+Ch] [ebp-8h] BYREF
  unsigned __int16 v10; // [esp+10h] [ebp-4h] BYREF

  *a4 = 0;
  v4 = ILFindHiddenIDOn(a2);
  if ( !v4 )
    return -2147467259;
  v5 = UShortSub((unsigned __int16)&v10, v7, v8);
  if ( v5 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             v4 + 8,
             v10);
      if ( v5 >= 0 )
        v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               a4);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v5;
}
