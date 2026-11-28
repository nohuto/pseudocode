/*
 * XREFs of ?SetTestFlags@CApplicationTileInformation@@UAGJK@Z @ 0x699729E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationTileInformation::SetTestFlags(CApplicationTileInformation *this, unsigned int a2)
{
  *((_DWORD *)this + 17) = a2;
  return 0;
}
