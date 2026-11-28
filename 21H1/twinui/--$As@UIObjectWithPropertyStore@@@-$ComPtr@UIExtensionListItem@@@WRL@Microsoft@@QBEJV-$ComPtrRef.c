/*
 * XREFs of ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032249D
 * Callers:
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z @ 0x10327764 (-_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QBEHABV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x103DABE9 (-Compare@ExtensionCompare@CExtensionList@@QBEHABV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@@Z @ 0x103DD16F (-_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV-$CCoSimpleArray@V-$ComPtr@UIExtensi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
           a2);
}
