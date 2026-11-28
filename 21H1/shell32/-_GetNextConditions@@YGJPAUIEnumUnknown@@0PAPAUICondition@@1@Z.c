/*
 * XREFs of ?_GetNextConditions@@YGJPAUIEnumUnknown@@0PAPAUICondition@@1@Z @ 0x69A61AE9
 * Callers:
 *     ?_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61DF3 (-_IsEqualAndOrCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge _GetNextConditions@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IEnumUnknown *a3,
        struct IEnumUnknown *a4,
        struct ICondition **a5,
        struct ICondition **a6)
{
  BOOL v7; // ebx
  int v8; // eax
  int v9; // esi
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-Ch]
  void **v13; // [esp+4h] [ebp-8h]
  void **v14; // [esp+4h] [ebp-8h]

  v7 = SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a2, a3, v11, v13) >= 0;
  v8 = SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a1, a4, v12, v14);
  if ( !v7 )
  {
    if ( v8 < 0 )
      return 1;
LABEL_6:
    v9 = -2147467259;
    SafeRelease<IFolderFilter>((int *)a4);
    SafeRelease<IFolderFilter>((int *)a3);
    return v9;
  }
  if ( v8 < 0 )
    goto LABEL_6;
  return 0;
}
