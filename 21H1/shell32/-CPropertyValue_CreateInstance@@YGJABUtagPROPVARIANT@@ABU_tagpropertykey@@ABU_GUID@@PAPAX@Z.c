/*
 * XREFs of ?CPropertyValue_CreateInstance@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE4B5
 * Callers:
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@CPropertyValue@@UAGKXZ @ 0x698BE560 (-Release@CPropertyValue@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __userpurge CPropertyValue_CreateInstance@<eax>(
        const void *a1@<edx>,
        const PROPVARIANT *a2@<ecx>,
        IID *riid,
        struct _tagpropertykey *ppv,
        const struct _GUID *a5,
        void **a6)
{
  const PROPVARIANT *v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // ebx
  HRESULT v9; // esi

  ppv->fmtid.Data1 = 0;
  v6 = a2;
  v7 = operator new(0x30u, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &CPropertyValue::`vftable';
    v7[1] = 1;
    v7[2] = 0;
    v7[3] = 0;
    v7[4] = 0;
    v7[5] = 0;
    qmemcpy(v7 + 6, &PKEY_Null, 0x14u);
    v6 = a2;
  }
  else
  {
    v8 = 0;
  }
  if ( !v8 )
    return -2147024882;
  v9 = PropVariantCopy((PROPVARIANT *)(v8 + 2), v6);
  if ( v9 >= 0 )
  {
    qmemcpy(v8 + 6, a1, 0x14u);
    v9 = QISearch(v8, &`CPropertyValue::QueryInterface'::`2'::qit, riid, (void **)ppv);
  }
  CPropertyValue::Release((CPropertyValue *)v8);
  return v9;
}
