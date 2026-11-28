/*
 * XREFs of ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1803C3F80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180099F80 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x1803C4700 (-Release@CRecycleBinEnumMgr@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinManager::EnumItems(CRecycleBinManager *this, int a2, struct IEnumRecycleItems **a3)
{
  _DWORD *v7; // rbx
  unsigned int v8; // edi

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  CRecycleBinManager::_InitializeAllBins(this);
  v7 = operator new(0x28uLL);
  if ( v7 )
  {
    v7[2] = 1;
    *(_QWORD *)v7 = &CRecycleBinEnumMgr::`vftable';
    *((_QWORD *)v7 + 2) = this;
    v7[6] = a2;
    _InterlockedIncrement((volatile signed __int32 *)this + 4);
    *((_QWORD *)v7 + 4) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805D0C70, &GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)a3);
    CRecycleBinEnumMgr::Release((CRecycleBinEnumMgr *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
