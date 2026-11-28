/*
 * XREFs of ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QAEJPAX@Z @ 0x103DDE9F
 * Callers:
 *     ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25 (-DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z @ 0x1036C706 (-QIInner@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(_DWORD *this, HGLOBAL hGlobal)
{
  int v3; // ecx
  int v4; // esi
  int v6; // [esp+4h] [ebp-8h] BYREF
  LPSTREAM ppstm; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  v4 = CPropertyStoreHelperBase<INamedPropertyStore>::QIInner(this, v3, &v6);
  if ( v4 >= 0 )
  {
    ppstm = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
    v4 = CreateStreamOnHGlobal(hGlobal, 0, &ppstm);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, int, LPSTREAM))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             ppstm);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
