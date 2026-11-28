/*
 * XREFs of ?EnumItems@CRecycleBinBase@@UAGJKPAPAUIEnumRecycleItems@@@Z @ 0x69C53310
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ @ 0x6991A898 (-_ValidateRecycleBin@CRecycleBinBase@@IAEJXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CRecycleBinBaseEnum@@UAGKXZ @ 0x69C53BC0 (-Release@CRecycleBinBaseEnum@@UAGKXZ.c)
 */

HRESULT __userpurge CRecycleBinBase::EnumItems@<eax>(
        int a1@<esi>,
        CRecycleBinBase *this,
        unsigned int a3,
        struct IEnumRecycleItems **ppv)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-8h] [ebp-20h]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  *ppv = 0;
  v4 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v4 >= 0 )
  {
    HIDWORD(v9) = a1;
    LODWORD(v9) = 20;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, v9);
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
      _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v6[4] = -1;
    *v6 = &CRecycleBinBaseEnum::`vftable';
    v6[1] = 1;
    v6[2] = this;
    v6[3] = a3;
    _InterlockedIncrement((volatile signed __int32 *)this + 23);
    v4 = QISearch(v6, &stru_6981DC50, &_GUID_6e325f88_d12f_49e5_895b_8ec98630c021, (void **)ppv);
    CRecycleBinBaseEnum::Release((CRecycleBinBaseEnum *)v6);
  }
  return v4;
}
