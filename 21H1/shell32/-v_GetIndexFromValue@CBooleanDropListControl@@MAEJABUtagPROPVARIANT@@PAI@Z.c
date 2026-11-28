/*
 * XREFs of ?v_GetIndexFromValue@CBooleanDropListControl@@MAEJABUtagPROPVARIANT@@PAI@Z @ 0x69B0FCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CBooleanDropListControl::v_GetIndexFromValue(
        CBooleanDropListControl *this,
        PROPVARIANT *propvarIn,
        unsigned int *a3)
{
  *a3 = PropVariantToBooleanWithDefault(propvarIn, 0);
  return 0;
}
