/*
 * XREFs of ?Compare@CapabilityDisplayDataCompareHelper@CapabilityUtils@@QBEHPBUCapabilityDisplayData@2@0@Z @ 0x10364207
 * Callers:
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@QBEJABVCapabilityDisplayDataCompareHelper@CapabilityUtils@@ABQAUCapabilityDisplayData@2@PAI@Z @ 0x10363EA7 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PAU.c)
 * Callees:
 *     <none>
 */

int __thiscall CapabilityUtils::CapabilityDisplayDataCompareHelper::Compare(
        CapabilityUtils::CapabilityDisplayDataCompareHelper *this,
        const struct CapabilityUtils::CapabilityDisplayData *a2,
        const struct CapabilityUtils::CapabilityDisplayData *a3)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax

  v3 = *((_DWORD *)a2 + 3);
  v4 = *((_DWORD *)a3 + 3);
  if ( v4 == v3 )
    return 0;
  else
    return v4 < v3 ? 1 : -1;
}
