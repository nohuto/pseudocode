/*
 * XREFs of CShellDispatch_CreateInstance @ 0x1801111A0
 * Callers:
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1800E82E4 (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801112D0 (-Release@CShellDispatch@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellDispatch_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  *a3 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = &CObjectSafety::`vftable';
    *((_DWORD *)v6 + 4) = 0;
    v6[3] = &CImpIDispatch::`vftable';
    v6[4] = &IID_IShellDispatch6;
    v6[5] = &LIBID_Shell32;
    *((_DWORD *)v6 + 12) = 1;
    v6[7] = 0LL;
    v6[9] = 0LL;
    *v6 = &CShellDispatch::`vftable'{for `IShellDispatch6'};
    v6[1] = &CShellDispatch::`vftable'{for `CObjectSafety'};
    v6[3] = &CShellDispatch::`vftable'{for `CImpIDispatch'};
    v6[8] = &CShellDispatch::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 20) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B4A20, a2, a3);
    CShellDispatch::Release((CShellDispatch *)v7);
  }
  return v5;
}
