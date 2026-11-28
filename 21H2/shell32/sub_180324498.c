/*
 * XREFs of sub_180324498 @ 0x180324498
 * Callers:
 *     unknown_libname_814 @ 0x180327575 (unknown_libname_814.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180324498(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 0);
  }
  return result;
}
