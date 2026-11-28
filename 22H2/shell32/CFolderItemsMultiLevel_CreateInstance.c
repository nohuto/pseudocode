/*
 * XREFs of CFolderItemsMultiLevel_CreateInstance @ 0x18054D840
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x18054D390 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFolderItemsMultiLevel_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  *a3 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = &CObjectWithSite::`vftable';
    v6[3] = 0LL;
    v6[6] = &IID_FolderItems3;
    v6[7] = &LIBID_Shell32;
    *((_DWORD *)v6 + 16) = 1;
    v6[9] = 0LL;
    *v6 = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
    v6[1] = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
    v6[2] = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
    v6[4] = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
    v6[5] = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
    *((_DWORD *)v6 + 20) = 1;
    v6[11] = 0LL;
    v6[12] = 0LL;
    *((_DWORD *)v6 + 26) = 0;
    v6[14] = 0LL;
    *((_DWORD *)v6 + 30) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D21E0, a2, a3);
    CFolderItemsMultiLevel::Release((CFolderItemsMultiLevel *)v7);
  }
  return v5;
}
