/*
 * XREFs of ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED430
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800ED350 (SHCreateDefaultExtractIcon.c)
 *     ?QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801549F0 (-QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154A00 (-QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CExtractIcon::QueryInterface(CExtractIcon *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
