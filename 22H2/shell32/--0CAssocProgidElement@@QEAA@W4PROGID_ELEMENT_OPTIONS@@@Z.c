/*
 * XREFs of ??0CAssocProgidElement@@QEAA@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x18008E660
 * Callers:
 *     AssocCreateElement @ 0x180089620 (AssocCreateElement.c)
 * Callees:
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YA?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1800BB338 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YA-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocProgidElement::CAssocProgidElement(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0xFFFFFFFF80000000uLL;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)a1 = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *(_QWORD *)(a1 + 8) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *(_QWORD *)(a1 + 32) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *(_QWORD *)(a1 + 40) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = a2;
  *(_WORD *)(a1 + 744) = 0;
  DynamicProgIdHelpers::GetDynamicProgIdManager(a1 + 752);
  return a1;
}
