/*
 * XREFs of ?CPartialPropertyChangeOperation_CreateInstance@@YGJABU_tagpropertykey@@PAUIAggregateMultipleValues@@ABU_GUID@@PAPAX@Z @ 0x69B3900D
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69B3B87F (-_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CPartialPropertyChangeOperation@@QAEJABU_tagpropertykey@@PAUIAggregateMultipleValues@@@Z @ 0x69B39BD3 (-Initialize@CPartialPropertyChangeOperation@@QAEJABU_tagpropertykey@@PAUIAggregateMultipleValues.c)
 *     ?Release@CPartialPropertyChangeOperation@@UAGKXZ @ 0x69B3A810 (-Release@CPartialPropertyChangeOperation@@UAGKXZ.c)
 */

HRESULT __userpurge CPartialPropertyChangeOperation_CreateInstance@<eax>(
        struct IAggregateMultipleValues *a1@<edx>,
        const struct _tagpropertykey *a2@<ecx>,
        IID *riid,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // edi
  struct IAggregateMultipleValues *v7; // esi
  _DWORD *v8; // eax
  CPartialPropertyChangeOperation *v9; // ebx
  HRESULT v13; // [esp+18h] [ebp-4h]

  v6 = ppv;
  v7 = a1;
  *ppv = 0;
  v13 = -2147024882;
  v8 = operator new(0x24u);
  v9 = (CPartialPropertyChangeOperation *)v8;
  if ( v8 )
  {
    v8[3] = 0;
    *v8 = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
    v8[1] = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
    v8[2] = 1;
    qmemcpy(v8 + 4, &PKEY_Null, 0x14u);
    v6 = ppv;
    v7 = a1;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 )
  {
    v13 = CPartialPropertyChangeOperation::Initialize(v9, a2, v7);
    if ( v13 >= 0 )
      v13 = QISearch(v9, &`CPartialPropertyChangeOperation::QueryInterface'::`2'::qit, riid, v6);
    CPartialPropertyChangeOperation::Release(v9);
  }
  return v13;
}
