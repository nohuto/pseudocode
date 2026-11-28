/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x6991BAA6
 * Callers:
 *     _CTaskbandPin_CreateInstance@12 @ 0x6991BB70 (_CTaskbandPin_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CTaskbandPin@@QAE@XZ @ 0x6991BA58 (--0CTaskbandPin@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  HANDLE ProcessHeap; // eax
  CTaskbandPin *v5; // ecx
  int v6; // ecx
  int v7; // ebx
  int v8; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[16]; // [esp+4h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-4h]

  v12 = a2;
  if ( !a3 )
    return -2147467261;
  *a3 = 0;
  LODWORD(v10) = 60;
  ProcessHeap = GetProcessHeap();
  v5 = (CTaskbandPin *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  CTaskbandPin::CTaskbandPin(v5);
  v7 = v6 + 24;
  *(_DWORD *)v6 = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *(_DWORD *)(v6 + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *(_DWORD *)(v6 + 8) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *(_DWORD *)(v6 + 12) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  *(_DWORD *)(v6 + 16) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *(_DWORD *)(v6 + 20) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *(_DWORD *)(v6 + 24) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v6 + 52) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedIncrement(&dword_69D45354);
  v8 = (**(int (__thiscall ***)(_DWORD, int, unsigned int, _DWORD *))v6)(**(_DWORD **)v6, v6, v12, a3);
  if ( v8 )
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v7 + 20))(v7, 1);
  return v8;
}
