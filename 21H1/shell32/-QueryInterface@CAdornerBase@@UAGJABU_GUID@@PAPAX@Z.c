/*
 * XREFs of ?QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C5790
 * Callers:
 *     ?CreateInstance@CDropShadowAdorner@@SGJABU_GUID@@PAPAX@Z @ 0x698C35F0 (-CreateInstance@CDropShadowAdorner@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecorator@@@Z @ 0x698C5EE5 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AAEJPAUIShellItem2@@PBGPAPAUIImageListImageDecor.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z @ 0x69C1FAFB (-CreateInstance@CIconOverlayAdorner@@SGJHW4Position@1@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAdornerBase::QueryInterface(CAdornerBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAdornerBase::QueryInterface'::`2'::qit, riid, ppv);
}
