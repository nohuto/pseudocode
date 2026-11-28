/*
 * XREFs of ?CreateInstance@CSearchStringComparer@@SGJPBGABU_GUID@@PAPAX@Z @ 0x69CABA7E
 * Callers:
 *     ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD (-CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CSearchStringComparer@@UAGKXZ @ 0x69CABE10 (-Release@CSearchStringComparer@@UAGKXZ.c)
 */

int __userpurge CSearchStringComparer::CreateInstance@<eax>(
        const unsigned __int16 *a1@<ecx>,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  LPVOID *v5; // eax
  LPVOID *v6; // esi
  int v7; // edi
  unsigned int v8; // kr00_4

  v5 = (LPVOID *)operator new(0xCu);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CSearchStringComparer::`vftable';
    v5[1] = (LPVOID)1;
    v5[2] = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return -2147024882;
  CoTaskMemFree(v6[2]);
  v8 = wcslen(a1);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(a1, v8, v8, (char **)v6 + 2);
  if ( v7 >= 0 )
    v7 = QISearch(v6, &stru_6981E780, &_GUID_8e42deb6_b232_4d4e_b9db_238315b2e28c, ppv);
  CSearchStringComparer::Release((CSearchStringComparer *)v6);
  return v7;
}
