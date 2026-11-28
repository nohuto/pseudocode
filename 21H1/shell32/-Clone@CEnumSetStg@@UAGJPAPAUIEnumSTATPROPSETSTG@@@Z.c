/*
 * XREFs of ?Clone@CEnumSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAC30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CEnumSetStg@@QAE@PBV0@@Z @ 0x69BAA8AD (--0CEnumSetStg@@QAE@PBV0@@Z.c)
 *     ?Release@CEnumSetStg@@UAGKXZ @ 0x69BAB720 (-Release@CEnumSetStg@@UAGKXZ.c)
 */

HRESULT __stdcall CEnumSetStg::Clone(CEnumSetStg *this, struct IEnumSTATPROPSETSTG **ppv)
{
  CEnumSetStg *v2; // eax
  CEnumSetStg *v3; // esi
  HRESULT v4; // edi

  v2 = (CEnumSetStg *)operator new(0x14u);
  if ( v2 )
    v3 = CEnumSetStg::CEnumSetStg(v2, this);
  else
    v3 = 0;
  if ( v3 )
  {
    v4 = QISearch(
           v3,
           &`CEnumSetStg::QueryInterface'::`2'::qit,
           &_GUID_0000013b_0000_0000_c000_000000000046,
           (void **)ppv);
    CEnumSetStg::Release(v3);
  }
  else
  {
    v4 = -2147287032;
    *ppv = 0;
  }
  return v4;
}
