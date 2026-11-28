/*
 * XREFs of sub_18024A620 @ 0x18024A620
 * Callers:
 *     sub_180155590 @ 0x180155590 (sub_180155590.c)
 *     sub_1801555A0 @ 0x1801555A0 (sub_1801555A0.c)
 *     sub_1801555B0 @ 0x1801555B0 (sub_1801555B0.c)
 *     sub_1801555C0 @ 0x1801555C0 (sub_1801555C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18024A620(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F71E0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805B4F20, riid, ppv);
  return result;
}
