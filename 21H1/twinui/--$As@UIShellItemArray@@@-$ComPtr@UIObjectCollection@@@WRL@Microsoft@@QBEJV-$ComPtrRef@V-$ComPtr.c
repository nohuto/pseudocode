/*
 * XREFs of ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030639D
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030B830 (-GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030D600 (-Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z @ 0x1033BBE0 (-v_ProtectFileToIdentity@CFilePickerController@@MAEJPAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
}
