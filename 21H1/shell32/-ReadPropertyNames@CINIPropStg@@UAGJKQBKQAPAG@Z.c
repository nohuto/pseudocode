/*
 * XREFs of ?ReadPropertyNames@CINIPropStg@@UAGJKQBKQAPAG@Z @ 0x699727D0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CINIPropStg::ReadPropertyNames(
        CINIPropStg *this,
        unsigned int a2,
        const unsigned int *const a3,
        unsigned __int16 **const a4)
{
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 4 * a2;
  memset(a4, 0, _FFFFFFFC);
  return 1;
}
