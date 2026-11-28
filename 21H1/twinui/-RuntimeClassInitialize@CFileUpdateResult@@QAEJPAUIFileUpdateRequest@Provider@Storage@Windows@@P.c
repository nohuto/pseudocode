/*
 * XREFs of ?RuntimeClassInitialize@CFileUpdateResult@@QAEJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIShellItem@@@Z @ 0x10312E27
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Z @ 0x10312C45 (--$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@St.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CFileUpdateResult::RuntimeClassInitialize(
        CFileUpdateResult *this,
        struct Windows::Storage::Provider::IFileUpdateRequest *a2,
        struct IShellItem *a3)
{
  int v4; // esi
  int v5; // edi
  int v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 6, (int)a3);
  v4 = (*(int (__thiscall **)(_DWORD, struct Windows::Storage::Provider::IFileUpdateRequest *, char *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         (char *)this + 28);
  if ( v4 >= 0 )
  {
    v7[0] = 0;
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    v4 = (**(int (__thiscall ***)(_DWORD, struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, int *))a2)(
           **(_DWORD **)a2,
           a2,
           &_GUID_fa6b54f8_07fc_44ec_a4a9_97a8e3dce86b,
           v7);
    if ( v4 >= 0 )
    {
      v5 = v7[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
      v4 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             (char *)this + 20);
    }
    v8 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  }
  return v4;
}
