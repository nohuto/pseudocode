/*
 * XREFs of ?s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z @ 0x698B5566
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 * Callees:
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 *     ??0CFolderTypeDescription@@AAE@ABU_GUID@@@Z @ 0x698B57EF (--0CFolderTypeDescription@@AAE@ABU_GUID@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

HRESULT __userpurge CFolderTypeDescription::s_CreateInstance@<eax>(
        const struct _GUID *a1@<ecx>,
        struct _GUID *ppv,
        const struct _GUID *a3,
        void **a4)
{
  CFolderTypeDescription *v4; // esi
  CFolderTypeDescription *v6; // eax
  HRESULT v7; // edi

  v4 = 0;
  ppv->Data1 = 0;
  v6 = (CFolderTypeDescription *)operator new(0x480u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = CFolderTypeDescription::CFolderTypeDescription(v6, a1);
  if ( !v4 )
    return -2147024882;
  v7 = QISearch(
         v4,
         &`CFolderTypeDescription::QueryInterface'::`2'::qit,
         &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
         (void **)ppv);
  CFolderTypeDescription::Release(v4);
  return v7;
}
