/*
 * XREFs of ?Clone@CEnumPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAABC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CEnumPropStg@@QAE@PBV0@@Z @ 0x69BAA82B (--0CEnumPropStg@@QAE@PBV0@@Z.c)
 *     ?Release@CEnumPropStg@@UAGKXZ @ 0x69BAB6F0 (-Release@CEnumPropStg@@UAGKXZ.c)
 */

HRESULT __stdcall CEnumPropStg::Clone(CEnumPropStg *this, struct IEnumSTATPROPSTG **ppv)
{
  HRESULT v2; // edi
  CEnumPropStg *v3; // eax
  CEnumPropStg *v4; // esi

  v2 = -2147024882;
  v3 = (CEnumPropStg *)operator new(0x24u);
  v4 = 0;
  if ( v3 )
    v4 = CEnumPropStg::CEnumPropStg(v3, this);
  if ( v4 )
  {
    v2 = QISearch(
           v4,
           &`CEnumPropStg::QueryInterface'::`2'::qit,
           &_GUID_00000139_0000_0000_c000_000000000046,
           (void **)ppv);
    CEnumPropStg::Release(v4);
  }
  return v2;
}
