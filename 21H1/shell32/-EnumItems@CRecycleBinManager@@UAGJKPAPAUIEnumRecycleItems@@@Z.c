/*
 * XREFs of ?EnumItems@CRecycleBinManager@@UAGJKPAPAUIEnumRecycleItems@@@Z @ 0x69B98580
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CRecycleBinEnumMgr@@UAGKXZ @ 0x69B98BF0 (-Release@CRecycleBinEnumMgr@@UAGKXZ.c)
 */

HRESULT __userpurge CRecycleBinManager::EnumItems@<eax>(
        int a1@<edi>,
        CRecycleBinManager *this,
        unsigned int a3,
        struct IEnumRecycleItems **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // edi
  HRESULT v7; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-Ch] [ebp-20h]
  _BYTE v10[16]; // [esp+4h] [ebp-10h] BYREF

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  HIDWORD(v9) = a1;
  CRecycleBinManager::_InitializeAllBins(this);
  LODWORD(v9) = 24;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v6 = &CRecycleBinEnumMgr::`vftable';
  v6[1] = 1;
  v6[2] = this;
  v6[3] = a3;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  v6[5] = 0;
  v7 = QISearch(v6, &stru_6981DC50, &_GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)ppv);
  CRecycleBinEnumMgr::Release((CRecycleBinEnumMgr *)v6);
  return v7;
}
