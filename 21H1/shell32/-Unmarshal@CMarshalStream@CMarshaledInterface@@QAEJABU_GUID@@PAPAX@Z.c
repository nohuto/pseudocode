/*
 * XREFs of ?Unmarshal@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAPAX@Z @ 0x698C6D62
 * Callers:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z @ 0x69A29384 (-CopyLocal@AgileGitPtr@@QBEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CMarshaledInterface::CMarshalStream::Unmarshal(
        CMarshaledInterface::CMarshalStream *this,
        IID *iid,
        void **ppv)
{
  IStream *v3; // eax

  *ppv = 0;
  if ( *((_DWORD *)this + 4) == 2 )
    return AgileGitPtr::CopyLocal((CMarshaledInterface::CMarshalStream *)((char *)this + 20), iid, ppv);
  v3 = (IStream *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  return CoGetInterfaceAndReleaseStream(v3, iid, ppv);
}
