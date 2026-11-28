/*
 * XREFs of ?CompareItems@CSearchStringComparer@@UAGJPBEH0H@Z @ 0x69CABA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchStringComparer::CompareItems(
        LPCWSTR *this,
        LPCWCH lpString1,
        unsigned int a3,
        LPCWCH lpString2,
        unsigned int a5)
{
  LPARAM _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = 0;
  return (unsigned __int16)-(CompareStringEx(this[2], 0x20010u, lpString1, a3 >> 1, lpString2, a5 >> 1, 0, 0, _FFFFFFFC) != 2);
}
