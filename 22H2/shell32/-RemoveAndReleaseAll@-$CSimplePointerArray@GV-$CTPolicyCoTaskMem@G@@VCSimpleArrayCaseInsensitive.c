/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800C47D0
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180011E5C (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800133B8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800422D4 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18006C490 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800A7A04 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAA@XZ @ 0x180122778 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompa.c)
 *     ??1CProgidArray@@QEAA@XZ @ 0x1802462C8 (--1CProgidArray@@QEAA@XZ.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x18024672C (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802481B8 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180249BD0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802B1110 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x1803B0C74 (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x18045B78C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1804E4864 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
    CoTaskMemFree(*(LPVOID *)(*a1 + 8 * i));
  return CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll(a1);
}
