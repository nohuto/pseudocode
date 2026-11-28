/*
 * XREFs of ?CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z @ 0x69A29384
 * Callers:
 *     ?Unmarshal@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAPAX@Z @ 0x698C6D62 (-Unmarshal@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAPAX@Z.c)
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z @ 0x69C16201 (-UpdateProgress@CFilePlaceholderDownloadCallback@@AAEJ_K0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall AgileGitPtr::CopyLocal(AgileGitPtr *this, const struct _GUID *a2, void **a3)
{
  if ( *(_DWORD *)this )
    return Microsoft::WRL::WeakRef::InternalResolve(this, a2, (struct IInspectable **)a3);
  *a3 = 0;
  return -2147024809;
}
