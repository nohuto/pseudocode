/*
 * XREFs of ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B9964
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180063128 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180026320 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPrivateIconSparseCallback_CreateInstance(const struct _GUID *a1, void **a2)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi

  *a2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &CPrivateIconSparseCallback::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_1805CFC30, &GUID_08cb26cc_58eb_4712_b3dc_a96f8d17e04f, a2);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
