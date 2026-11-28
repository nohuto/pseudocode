/*
 * XREFs of ?Unmarshal@CMarshalStream@CMarshaledInterface@@QAEJABU_GUID@@PAPAX@Z @ 0x100A560E
 * Callers:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CMarshaledInterface::CMarshalStream::Unmarshal(
        CMarshaledInterface::CMarshalStream *this,
        IID *iid,
        void **ppv)
{
  Microsoft::WRL::AgileRef *v3; // ecx
  IStream *v5; // eax

  *ppv = 0;
  if ( *((_DWORD *)this + 4) == 2 )
  {
    v3 = (CMarshaledInterface::CMarshalStream *)((char *)this + 20);
    if ( *(_DWORD *)v3 )
      return Microsoft::WRL::AgileRef::InternalResolve(v3, iid, ppv);
    else
      return -2147024809;
  }
  else
  {
    v5 = (IStream *)*((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = 0;
    return CoGetInterfaceAndReleaseStream(v5, iid, ppv);
  }
}
