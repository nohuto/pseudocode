/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960
 * Callers:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z @ 0x698E3D19 (-EnumerateCapableFileHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z @ 0x698FE004 (-EnsureCache@CBrowserRegistryCache@@QAEJ_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x69907BF9 (-_MapProgIdToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z @ 0x69907DB1 (-EnumerateCapableUrlHandlers@CProgidArray@@QAEXPBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x69926471 (-EnsureEntry@CUrlCapabilityCache@@QAEJPBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAE@XZ @ 0x6996F956 (--1-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompa.c)
 *     ??1CSimpleCaseInsensitiveOrdinalStringArray@@QAE@XZ @ 0x6996FA6D (--1CSimpleCaseInsensitiveOrdinalStringArray@@QAE@XZ.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QAEPAXI@Z @ 0x69A6DAD7 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QAEPAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z @ 0x69A6ECAF (-MapUrlToUserDefault@CAssocProgidElement@@IAEJPAPAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MAEJXZ @ 0x69A70CE0 (-_InitSource@CAssocExtensionElement@@MAEJXZ.c)
 *     ??1CEnumHandlers@@AAE@XZ @ 0x69AB735F (--1CEnumHandlers@@AAE@XZ.c)
 *     _SHAssocEnumHandlersForProtocolByApplicationInternal@16 @ 0x69ABBD09 (_SHAssocEnumHandlersForProtocolByApplicationInternal@16.c)
 *     ??_GCUserFilesDescriptionEnum@@AAEPAXI@Z @ 0x69B89252 (--_GCUserFilesDescriptionEnum@@AAEPAXI@Z.c)
 *     ??_GAssocCapabilityEntry@@QAEPAXI@Z @ 0x69C0DDA6 (--_GAssocCapabilityEntry@@QAEPAXI@Z.c)
 *     ?RefreshUrlCapabilityCache@@YGXPBG@Z @ 0x69C0DE03 (-RefreshUrlCapabilityCache@@YGXPBG@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(
        int this)
{
  unsigned int i; // edi

  for ( i = 0; i < *(_DWORD *)(this + 4); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_DWORD *)this + 4 * i));
  if ( *(_DWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_DWORD *)this = 0;
  }
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 12) = 0;
}
