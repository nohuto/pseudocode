/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QAEJPAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032CBA4
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QAPAUIFileUpdateResult@@$$QAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032968A (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        struct IFileUpdateResult *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  char *v3; // esi
  int v4; // edi
  int *v5; // esi
  int v7; // [esp+Ch] [ebp-8h] BYREF
  CUpdateFilesResult *v8; // [esp+10h] [ebp-4h]

  v3 = (char *)this + 28;
  v8 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  v4 = (*(int (__thiscall **)(_DWORD, struct IFileUpdateResult *, char *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         v3);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, struct IFileUpdateResult *, int *))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2,
           &v7);
    if ( v4 >= 0 )
    {
      v5 = (int *)v8;
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v8 + 9, (int)a3);
      v5[10] = v7;
      v5 += 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
      (*(void (__thiscall **)(_DWORD, struct IFileUpdateResult *, int *))(*(_DWORD *)a2 + 16))(
        *(_DWORD *)(*(_DWORD *)a2 + 16),
        a2,
        v5);
    }
  }
  return v4;
}
