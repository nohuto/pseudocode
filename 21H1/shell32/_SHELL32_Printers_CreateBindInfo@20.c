/*
 * XREFs of _SHELL32_Printers_CreateBindInfo@20 @ 0x69AD49A0
 * Callers:
 *     <none>
 * Callees:
 *     _Printers_CreateBindInfo@20 @ 0x6996926F (_Printers_CreateBindInfo@20.c)
 */

HRESULT __thiscall SHELL32_Printers_CreateBindInfo(void *this, int a2, int a3, int a4, int a5, void **ppv)
{
  return Printers_CreateBindInfo((int)this, a3, a4, a5, ppv);
}
