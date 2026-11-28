/*
 * XREFs of ?CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z @ 0x698D8D83
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z @ 0x698D898D (-_LoadTopViews@CFolderTypeDescription@@AAEJPBGH@Z.c)
 * Callees:
 *     ?Release@CTopViewDescription@@UAGKXZ @ 0x698D8E00 (-Release@CTopViewDescription@@UAGKXZ.c)
 *     ?Initialize@CTopViewDescription@@QAEJPBG@Z @ 0x698D8E37 (-Initialize@CTopViewDescription@@QAEJPBG@Z.c)
 *     ??0CTopViewDescription@@QAE@ABU_GUID@@00@Z @ 0x698D94C7 (--0CTopViewDescription@@QAE@ABU_GUID@@00@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __userpurge CTopViewDescription_Create@<eax>(
        const struct _GUID *a1@<edx>,
        const struct _GUID *a2@<ecx>,
        const struct _GUID *a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **ppv,
        const struct _GUID *a7,
        void **a8)
{
  CTopViewDescription *v8; // esi
  CTopViewDescription *v10; // eax
  HRESULT v11; // edi

  v8 = 0;
  *ppv = 0;
  v10 = (CTopViewDescription *)operator new(0x4D8u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v8 = CTopViewDescription::CTopViewDescription(v10, a2, a1, a3);
  if ( !v8 )
    return -2147024882;
  v11 = CTopViewDescription::Initialize(v8, (const unsigned __int16 *)a4);
  if ( v11 >= 0 )
    v11 = QISearch(
            v8,
            &`CTopViewDescription::QueryInterface'::`2'::qit,
            &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
            ppv);
  CTopViewDescription::Release(v8);
  return v11;
}
