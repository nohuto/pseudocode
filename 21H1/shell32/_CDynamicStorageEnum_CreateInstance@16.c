/*
 * XREFs of _CDynamicStorageEnum_CreateInstance@16 @ 0x69B9F108
 * Callers:
 *     ?EnumElements@CDynamicStorage@@UAGJKPAXKPAPAUIEnumSTATSTG@@@Z @ 0x69B9E560 (-EnumElements@CDynamicStorage@@UAGJKPAXKPAPAUIEnumSTATSTG@@@Z.c)
 *     ?EnumItems@CDynamicStorage@@UAGJPAPAUIEnumShellItems@@@Z @ 0x69B9E5A0 (-EnumItems@CDynamicStorage@@UAGJPAPAUIEnumShellItems@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CDynamicStorageEnum@@UAGKXZ @ 0x69B9EC20 (-Release@CDynamicStorageEnum@@UAGKXZ.c)
 */

HRESULT __thiscall CDynamicStorageEnum_CreateInstance(volatile signed __int32 *this, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CDynamicStorageEnum *v5; // eax
  CDynamicStorageEnum *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 20;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CDynamicStorageEnum *)HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v5 + 3) = 0;
  *(_DWORD *)v5 = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
  *((_DWORD *)v5 + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 4) = this;
  _InterlockedIncrement(this + 3);
  v7 = QISearch(v5, &stru_6981DC90, riid, ppv);
  CDynamicStorageEnum::Release(v6);
  return v7;
}
