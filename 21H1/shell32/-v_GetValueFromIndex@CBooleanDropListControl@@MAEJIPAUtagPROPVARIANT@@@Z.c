/*
 * XREFs of ?v_GetValueFromIndex@CBooleanDropListControl@@MAEJIPAUtagPROPVARIANT@@@Z @ 0x69B10060
 * Callers:
 *     ?v_GetTextFromIndex@CBooleanDropListControl@@MAEJIPAPAG@Z @ 0x69B0FD60 (-v_GetTextFromIndex@CBooleanDropListControl@@MAEJIPAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CBooleanDropListControl::v_GetValueFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  int result; // eax

  result = -2147024809;
  if ( a2 < 2 )
  {
    a3->vt = 11;
    a3->iVal = (a2 != 1) - 1;
    return 0;
  }
  return result;
}
