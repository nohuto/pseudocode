/*
 * XREFs of ?_GetIPersistHistoryObject@CDefView@@AAEJPAPAUIPersistHistory@@@Z @ 0x6994B199
 * Callers:
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AAEJXZ @ 0x6994B051 (-_LoadPersistedHistory@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDefViewPersistHistory@@UAGKXZ @ 0x698F5DA0 (-Release@CDefViewPersistHistory@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __thiscall CDefView::_GetIPersistHistoryObject(CDefView *this, struct IPersistHistory **ppv)
{
  int v2; // ecx
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CDefViewPersistHistory *v5; // eax
  CDefViewPersistHistory *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  _BYTE v10[16]; // [esp+Ch] [ebp-10h] BYREF

  if ( ppv )
    *ppv = 0;
  v2 = *((_DWORD *)this + 122);
  if ( v2 )
    v3 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, struct IPersistHistory **))(*(_DWORD *)v2 + 12))(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           67,
           0,
           ppv);
  else
    v3 = -2147467263;
  if ( v3 < 0 )
  {
    if ( ppv )
    {
      LODWORD(v9) = 20;
      ProcessHeap = GetProcessHeap();
      v5 = (CDefViewPersistHistory *)HeapAlloc(ProcessHeap, 8u, v9);
      v6 = v5;
      if ( !v5 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
        _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *((_DWORD *)v5 + 2) = 0;
      *(_DWORD *)v5 = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
      *((_DWORD *)v5 + 1) = &CDefViewPersistHistory::`vftable'{for `CObjectWithSite'};
      *((_DWORD *)v5 + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
      *((_DWORD *)v5 + 4) = 1;
      v3 = QISearch(v5, &stru_6980AAD4, &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)ppv);
      CDefViewPersistHistory::Release(v6);
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
