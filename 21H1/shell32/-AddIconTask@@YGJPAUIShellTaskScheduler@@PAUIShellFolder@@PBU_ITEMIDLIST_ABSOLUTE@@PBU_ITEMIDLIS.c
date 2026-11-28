/*
 * XREFs of ?AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@P6GXPAXII@Z4IPAH@Z @ 0x69CE8FE4
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CE4280 (-_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CIconTask@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@P6GXPAXII@Z1I@Z @ 0x69CE8F08 (--0CIconTask@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@P6GXPAXII@Z1I@Z.c)
 */

int __userpurge AddIconTask@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        const ITEMIDLIST *pidl1,
        const ITEMIDLIST *pidl2,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const struct _ITEMIDLIST_RELATIVE *a6,
        void (__stdcall *a7)(void *, unsigned int, unsigned int),
        void *a8,
        unsigned int a9,
        int *a10)
{
  LPITEMIDLIST v11; // eax
  struct _ITEMIDLIST_ABSOLUTE *v12; // edi
  int v13; // esi
  HANDLE ProcessHeap; // eax
  CIconTask *v15; // eax
  void (__stdcall *v16)(void *, unsigned int, unsigned int); // ecx
  CIconTask *v17; // ebx
  void *v18; // eax
  int v19; // ecx
  void *v20; // ecx
  SIZE_T v21; // [esp-4h] [ebp-2Ch]
  _BYTE v22[16]; // [esp+10h] [ebp-18h] BYREF
  unsigned int v23; // [esp+20h] [ebp-8h]
  void *v24; // [esp+24h] [ebp-4h]

  v24 = a2;
  v23 = (unsigned int)a7;
  if ( !a2 )
    return -2147024809;
  if ( a1 )
    v11 = ILCombine(pidl1, pidl2);
  else
    v11 = ILClone(pidl2);
  LODWORD(v21) = 56;
  v12 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
  v13 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v15 = (CIconTask *)HeapAlloc(ProcessHeap, 8u, v21);
  if ( !v15 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v22);
    _CxxThrowException(v20, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v17 = CIconTask::CIconTask(v15, v12, v16, a6, v23);
  if ( v17 )
  {
    v18 = (void *)(*(int (__thiscall **)(_DWORD, void *, CIconTask *, int *, int, int))(*(_DWORD *)v24 + 12))(
                    *(_DWORD *)(*(_DWORD *)v24 + 12),
                    v24,
                    v17,
                    dword_69856880,
                    -1,
                    0x10000000);
    v19 = *(_DWORD *)v17;
    v12 = 0;
    v24 = v18;
    (*(void (__thiscall **)(_DWORD, CIconTask *))(v19 + 8))(*(_DWORD *)(v19 + 8), v17);
    v13 = (int)v24;
  }
  CoTaskMemFree(v12);
  return v13;
}
