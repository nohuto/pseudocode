/*
 * XREFs of ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18054AD40
 * Callers:
 *     ?Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z @ 0x18054B940 (-Item@CFolderItemVerbs@@UEAAJUtagVARIANT@@PEAPEAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18054BA50 (-Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolderItemVerb@@UEAAKXZ @ 0x18054BCE0 (-Release@CFolderItemVerb@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFolderItemVerb_Create(struct CFolderItemVerbs *a1, int a2, struct FolderItemVerb **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 0;
    v7[4] = &IID_FolderItemVerb;
    v7[5] = &LIBID_Shell32;
    *((_DWORD *)v7 + 12) = 1;
    v7[7] = 0LL;
    *v7 = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
    v7[1] = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
    v7[3] = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
    *((_DWORD *)v7 + 16) = 1;
    v7[9] = a1;
    *((_DWORD *)v7 + 20) = a2;
    _InterlockedAdd((volatile signed __int32 *)a1 + 20, 1u);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D2120, &GUID_08ec3e00_50b0_11cf_960c_0080c7f4ee85, (void **)a3);
    CFolderItemVerb::Release((CFolderItemVerb *)v8);
  }
  return v6;
}
