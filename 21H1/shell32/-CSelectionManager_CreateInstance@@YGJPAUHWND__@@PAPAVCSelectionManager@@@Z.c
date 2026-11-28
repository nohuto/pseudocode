/*
 * XREFs of ?CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z @ 0x6994BCEB
 * Callers:
 *     ?Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6994BB6F (-Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Release@CSelectionManager@@UAGKXZ @ 0x6994BD70 (-Release@CSelectionManager@@UAGKXZ.c)
 *     ?Init@CSelectionManager@@QAEJXZ @ 0x6994BDA2 (-Init@CSelectionManager@@QAEJXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall CSelectionManager_CreateInstance(int a1, _DWORD *a2)
{
  HANDLE ProcessHeap; // eax
  LPVOID v4; // esi
  int v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-24h]
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF
  _DWORD *v10; // [esp+1Ch] [ebp-4h]

  LODWORD(v8) = 40;
  v10 = a2;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CSelectionManager::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 3) = 0;
  *((_DWORD *)v4 + 9) = a1;
  *((_DWORD *)v4 + 4) = 0;
  *((_DWORD *)v4 + 6) = 0;
  v5 = CSelectionManager::Init((CSelectionManager *)v4);
  if ( v5 >= 0 )
  {
    *v10 = v4;
    _InterlockedIncrement((volatile signed __int32 *)v4 + 1);
  }
  CSelectionManager::Release((CSelectionManager *)v4);
  return v5;
}
