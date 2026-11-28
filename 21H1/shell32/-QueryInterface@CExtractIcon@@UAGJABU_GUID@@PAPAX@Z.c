/*
 * XREFs of ?QueryInterface@CExtractIcon@@UAGJABU_GUID@@PAPAX@Z @ 0x69955AC0
 * Callers:
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     ?QueryInterface@CExtractIcon@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB9D0 (-QueryInterface@CExtractIcon@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExtractIcon@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB9E0 (-QueryInterface@CExtractIcon@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CExtractIcon::QueryInterface(CExtractIcon *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
