/*
 * XREFs of ?SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAB846
 * Callers:
 *     ?Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAE30 (-Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CFontPropertySetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BBBB30 (-Enum@CFontPropertySetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CEnumSetStg@@QAEJQBQBU_tagpropertykey@@IK@Z @ 0x69BAB105 (-Initialize@CEnumSetStg@@QAEJQBQBU_tagpropertykey@@IK@Z.c)
 *     ?Release@CEnumSetStg@@UAGKXZ @ 0x69BAB720 (-Release@CEnumSetStg@@UAGKXZ.c)
 */

int __userpurge SHCreateSetStgEnum@<eax>(
        unsigned int a1@<edx>,
        const struct _tagpropertykey *const *a2@<ecx>,
        const struct _tagpropertykey **ppv,
        unsigned int a4,
        struct IEnumSTATPROPSETSTG **a5)
{
  CEnumSetStg *v6; // esi
  int v7; // edi

  *ppv = 0;
  v6 = (CEnumSetStg *)operator new(0x14u);
  if ( v6 )
  {
    *(_DWORD *)v6 = &CEnumSetStg::`vftable';
    *((_DWORD *)v6 + 1) = 1;
    *((_DWORD *)v6 + 2) = 0;
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 4) = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return -2147024882;
  v7 = CEnumSetStg::Initialize(v6, (const struct _GUID *)v6, a2, a1, (unsigned int)&std::nothrow);
  if ( v7 >= 0 )
    v7 = QISearch(
           v6,
           &`CEnumSetStg::QueryInterface'::`2'::qit,
           &_GUID_0000013b_0000_0000_c000_000000000046,
           (void **)ppv);
  CEnumSetStg::Release(v6);
  return v7;
}
