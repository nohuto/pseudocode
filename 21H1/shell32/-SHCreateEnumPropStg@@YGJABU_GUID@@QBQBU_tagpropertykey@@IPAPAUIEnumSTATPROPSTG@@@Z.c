/*
 * XREFs of ?SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAB7A6
 * Callers:
 *     ?Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAAF30 (-Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 *     ?Enum@CFontPropertyStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BBBB50 (-Enum@CFontPropertyStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CEnumPropStg@@QAEJABU_GUID@@QBQBU_tagpropertykey@@I@Z @ 0x69BAB069 (-Initialize@CEnumPropStg@@QAEJABU_GUID@@QBQBU_tagpropertykey@@I@Z.c)
 *     ?Release@CEnumPropStg@@UAGKXZ @ 0x69BAB6F0 (-Release@CEnumPropStg@@UAGKXZ.c)
 */

int __userpurge SHCreateEnumPropStg@<eax>(
        const struct _tagpropertykey *const *a1@<edx>,
        const struct _GUID *a2@<ecx>,
        const struct _GUID *a3,
        const struct _tagpropertykey *const *ppv,
        unsigned int a5,
        struct IEnumSTATPROPSTG **a6)
{
  void **v6; // edi
  const struct _tagpropertykey *const *v7; // esi
  char *v8; // eax
  CEnumPropStg *v9; // ebx
  int v10; // esi

  v6 = (void **)ppv;
  v7 = a1;
  *ppv = 0;
  v8 = (char *)operator new(0x24u);
  v9 = (CEnumPropStg *)v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = &CEnumPropStg::`vftable';
    *((_DWORD *)v8 + 1) = 1;
    *(GUID *)(v8 + 8) = GUID_NULL;
    v6 = (void **)ppv;
    v7 = a1;
    *((_DWORD *)v8 + 6) = 0;
    *((_DWORD *)v8 + 7) = 0;
    *((_DWORD *)v8 + 8) = 0;
  }
  else
  {
    v9 = 0;
  }
  if ( !v9 )
    return -2147024882;
  v10 = (int)CEnumPropStg::Initialize(v9, a2, v7, (unsigned int)a3);
  if ( v10 >= 0 )
    v10 = QISearch(v9, &`CEnumPropStg::QueryInterface'::`2'::qit, &_GUID_00000139_0000_0000_c000_000000000046, v6);
  CEnumPropStg::Release(v9);
  return v10;
}
