/*
 * XREFs of ?CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69B82EFB
 * Callers:
 *     ?EnumObjects@CTasksFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B830C0 (-EnumObjects@CTasksFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Release@CLibraryBaseRibbonCommand@@UAGKXZ @ 0x698A7D10 (-Release@CLibraryBaseRibbonCommand@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAppletAndTaskEnum@@AAE@XZ @ 0x69B827AA (--0CAppletAndTaskEnum@@AAE@XZ.c)
 *     ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D (-Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z.c)
 */

HRESULT __userpurge CAppletAndTaskEnum::CreateInstance@<eax>(
        const unsigned __int16 *a1@<edx>,
        unsigned int a2@<ecx>,
        struct ICondition *a3,
        const unsigned __int16 *a4,
        struct ICondition *ppv,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  CAppletAndTaskEnum *v9; // eax
  CAppletAndTaskEnum *v10; // eax
  CAppletAndTaskEnum *v11; // edi
  HRESULT v12; // esi
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-24h]
  _BYTE v16[16]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v17; // [esp+1Ch] [ebp-4h]

  LODWORD(v15) = 44;
  ppv->lpVtbl = 0;
  v17 = a2;
  ProcessHeap = GetProcessHeap();
  v9 = (CAppletAndTaskEnum *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v10 = CAppletAndTaskEnum::CAppletAndTaskEnum(v9);
  v11 = v10;
  if ( !v10 )
    return -2147024882;
  v12 = CAppletAndTaskEnum::Init(v10, v17, a1, a3);
  if ( v12 >= 0 )
    v12 = QISearch(
            v11,
            &`CEnumIDListBase::QueryInterface'::`2'::qit,
            &_GUID_000214f2_0000_0000_c000_000000000046,
            (void **)&ppv->lpVtbl);
  CLibraryBaseRibbonCommand::Release(v11);
  return v12;
}
