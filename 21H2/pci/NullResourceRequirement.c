/*
 * XREFs of NullResourceRequirement @ 0x1C000167C
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004A720 (PciBuildRequirementsList.c)
 *     PciPopulateBarRequirements @ 0x1C004AED0 (PciPopulateBarRequirements.c)
 *     PciBridgeFilterRequirementsList @ 0x1C0053C80 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C0054030 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0054344 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciGetInterruptRequirement @ 0x1C0055E4C (PciGetInterruptRequirement.c)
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
