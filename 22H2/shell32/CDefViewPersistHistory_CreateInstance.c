/*
 * XREFs of CDefViewPersistHistory_CreateInstance @ 0x18030EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D34B0 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CDefViewPersistHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
    v6[1] = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
    v6[3] = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C0E90, a2, a3);
    CDefViewPersistHistory::Release((CDefViewPersistHistory *)v7);
  }
  return v5;
}
