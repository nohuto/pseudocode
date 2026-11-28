/*
 * XREFs of _lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator() @ 0x1801C0730
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801CA994 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_53113eb9426c92a5e18b5c391dfba8c6_::operator()(void ***a1)
{
  unsigned int v1; // esi
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdi
  void *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  const struct std::nothrow_t *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  const struct std::nothrow_t *v12; // rdx
  const struct std::nothrow_t *v13; // rdx

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 272;
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      v5 = 104 * v4;
      v6 = (void *)*((_QWORD *)*a1[1] + 13 * v4 + 3);
      if ( !v6 )
        break;
      operator delete(v6, (const struct std::nothrow_t *)v3);
      operator delete(*(void **)((char *)*a1[1] + v5 + 32), v7);
      operator delete(*(void **)((char *)*a1[1] + v5 + 40), v8);
      operator delete(*(void **)((char *)*a1[1] + v5 + 80), v9);
      operator delete(*(void **)((char *)*a1[1] + v5 + 88), v10);
      operator delete(*(void **)((char *)*a1[1] + v5 + 96), v11);
      operator delete(*(void **)((char *)*a1[1] + v5 + 48), v12);
      operator delete(*(void **)((char *)*a1[1] + v5 + 64), v13);
      v4 = ++v1;
      v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 272;
    }
    while ( v1 < v3 );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
