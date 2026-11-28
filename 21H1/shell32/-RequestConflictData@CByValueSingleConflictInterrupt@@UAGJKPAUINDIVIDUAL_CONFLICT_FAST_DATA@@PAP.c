/*
 * XREFs of ?RequestConflictData@CByValueSingleConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@@1@Z @ 0x69972CE0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CByValueSingleConflictInterrupt::RequestConflictData(
        CByValueSingleConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 64;
  memset(a3, 0, _FFFFFFFC);
  *a4 = 0;
  *a5 = 0;
  return -2147467263;
}
