/*
 * XREFs of ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@QBEJABVCapabilityDisplayStringCompareHelper@CapabilityUtils@@ABQAUCapabilityDisplayData@2@PAII@Z @ 0x10363F5A
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     ?Compare@CapabilityDisplayStringCompareHelper@CapabilityUtils@@QBEHPBUCapabilityDisplayData@2@0@Z @ 0x1036422A (-Compare@CapabilityDisplayStringCompareHelper@CapabilityUtils@@QBEHPBUCapabilityDisplayData@2@0@.c)
 */

int __thiscall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
        CapabilityUtils::CapabilityDisplayStringCompareHelper *this,
        int a2,
        const struct CapabilityUtils::CapabilityDisplayData **a3,
        _DWORD *a4,
        int a5)
{
  int v6; // esi

  v6 = 0;
  *a4 = 0;
  if ( !*((_DWORD *)this + 1) )
    return -2147319765;
  while ( CapabilityUtils::CapabilityDisplayStringCompareHelper::Compare(
            this,
            *(const struct CapabilityUtils::CapabilityDisplayData **)(*(_DWORD *)this + 4 * v6),
            *a3) )
  {
    if ( (unsigned int)++v6 >= *((_DWORD *)this + 1) )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
