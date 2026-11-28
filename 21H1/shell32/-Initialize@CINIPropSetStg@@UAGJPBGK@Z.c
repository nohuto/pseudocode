/*
 * XREFs of ?Initialize@CINIPropSetStg@@UAGJPBGK@Z @ 0x69BAB1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CINIPropSetStg@@UAGJPBGK@Z @ 0x69BAB2E0 (-Load@CINIPropSetStg@@UAGJPBGK@Z.c)
 */

int __stdcall CINIPropSetStg::Initialize(CINIPropSetStg *this, PCWSTR pszSrch, unsigned int a3)
{
  return CINIPropSetStg::Load((CINIPropSetStg *)((char *)this - 4), pszSrch, a3);
}
