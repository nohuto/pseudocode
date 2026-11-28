/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180041348
 * Callers:
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800411B8 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008C3F0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D34B0 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **a2)
{
  __int64 v3; // rcx
  HRESULT v4; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( a2 )
    *a2 = 0LL;
  v3 = *((_QWORD *)this + 105);
  if ( v3 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IPersistHistory **))(*(_QWORD *)v3 + 24LL))(
           v3,
           67LL,
           0LL,
           a2);
  else
    v4 = -2147467263;
  if ( v4 < 0 )
  {
    if ( a2 )
    {
      v6 = operator new(0x28uLL);
      v7 = v6;
      if ( v6 )
      {
        v6[2] = 0LL;
        *((_DWORD *)v6 + 8) = 1;
        *v6 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
        v6[1] = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
        v6[3] = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        v4 = QISearch(v7, &stru_1805C0E90, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)a2);
        CDefViewPersistHistory::Release((CDefViewPersistHistory *)v7);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v4;
}
