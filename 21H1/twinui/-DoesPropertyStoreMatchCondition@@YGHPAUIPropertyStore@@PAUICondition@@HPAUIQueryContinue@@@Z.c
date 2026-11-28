/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z @ 0x10323571
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z @ 0x103286C3 (-_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@@Z @ 0x103DD16F (-_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV-$CCoSimpleArray@V-$ComPtr@UIExtensi.c)
 * Callees:
 *     ?GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z @ 0x1030C64C (-GrepDoesItemMatchCondition@@YGJPBUCONDITIONEVALINFO@@PAHPAUCONDITIONEVALPROPS@@@Z.c)
 */

int __userpurge DoesPropertyStoreMatchCondition@<eax>(
        int a1@<edx>,
        const struct CONDITIONEVALINFO *a2@<ecx>,
        struct IPropertyStore *a3,
        struct ICondition *a4,
        int a5,
        struct IQueryContinue *a6)
{
  int v6; // esi
  int *v8; // [esp+0h] [ebp-38h]
  struct CONDITIONEVALPROPS *v9; // [esp+4h] [ebp-34h]
  _DWORD v10[11]; // [esp+8h] [ebp-30h] BYREF
  int v11; // [esp+34h] [ebp-4h] BYREF

  v6 = 0;
  v10[0] = a2;
  v10[1] = a1;
  v11 = 0;
  memset(&v10[2], 0, 36);
  if ( GrepDoesItemMatchCondition(&v11, (const struct CONDITIONEVALINFO *)v10, a2, v8, v9) >= 0 )
    return v11;
  return v6;
}
