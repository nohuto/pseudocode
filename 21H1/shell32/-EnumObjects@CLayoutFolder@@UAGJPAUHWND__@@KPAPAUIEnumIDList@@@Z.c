/*
 * XREFs of ?EnumObjects@CLayoutFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B13A50
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLayoutFolderEnum@@QAE@PAVCLayoutFolder@@@Z @ 0x69B1325D (--0CLayoutFolderEnum@@QAE@PAVCLayoutFolder@@@Z.c)
 *     ?Release@CLayoutFolderEnum@@UAGKXZ @ 0x69B14C50 (-Release@CLayoutFolderEnum@@UAGKXZ.c)
 */

HRESULT __stdcall CLayoutFolder::EnumObjects(CLayoutFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **ppv)
{
  HANDLE ProcessHeap; // eax
  CLayoutFolderEnum *v5; // ecx
  CLayoutFolderEnum *v6; // eax
  CLayoutFolderEnum *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-14h] BYREF

  LODWORD(v11) = 24;
  ProcessHeap = GetProcessHeap();
  v5 = (CLayoutFolderEnum *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v11 + 4));
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CLayoutFolderEnum::CLayoutFolderEnum(v5, (CLayoutFolder *)((char *)this - 20));
  v7 = v6;
  if ( v6 )
  {
    v8 = QISearch(v6, &stru_6980AB0C, &_GUID_000214f2_0000_0000_c000_000000000046, (void **)ppv);
    CLayoutFolderEnum::Release(v7);
  }
  else
  {
    v8 = -2147024882;
    *ppv = 0;
  }
  return v8;
}
