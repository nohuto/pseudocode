/*
 * XREFs of NullResourceRequirement @ 0x1C000167C
 * Callers:
 *     PciBuildRequirementsList @ 0x1C00483A0 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C0048B50 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0051900 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C0051CB0 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0051FC4 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C005397C (PciGetInterruptRequirement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  a1[2] = 0;
  return result;
}
