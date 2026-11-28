/*
 * XREFs of ?CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z @ 0x698D7362
 * Callers:
 *     ?EnumObjects@CControlPanelFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698D7330 (-EnumObjects@CControlPanelFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Release@CControlPanelEnum@@UAGKXZ @ 0x698D7400 (-Release@CControlPanelEnum@@UAGKXZ.c)
 *     ?Init@CControlPanelEnum@@QAEJXZ @ 0x698D74BE (-Init@CControlPanelEnum@@QAEJXZ.c)
 *     ??0CControlPanelEnum@@QAE@KPAUIRegItemCustomAttributes@@@Z @ 0x698D7A44 (--0CControlPanelEnum@@QAE@KPAUIRegItemCustomAttributes@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CControlPanelEnum_CreateInstance@<eax>(
        struct IRegItemCustomAttributes *a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v7; // esi
  HANDLE ProcessHeap; // eax
  void *v9; // eax
  CControlPanelEnum *v10; // eax
  CControlPanelEnum *v11; // edi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-34h]
  _BYTE v15[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  unsigned int v17; // [esp+20h] [ebp-10h]
  int v18; // [esp+2Ch] [ebp-4h]

  v17 = a2;
  v7 = -2147024882;
  LODWORD(v14) = 80;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v9;
  v10 = CControlPanelEnum::CControlPanelEnum((CControlPanelEnum *)v9, v17, a1);
  v18 = -1;
  v11 = v10;
  if ( v10 )
  {
    v7 = CControlPanelEnum::Init(v10);
    if ( v7 >= 0 )
      v7 = QISearch(v11, &stru_6980AB34, &_GUID_000214f2_0000_0000_c000_000000000046, ppv);
    CControlPanelEnum::Release(v11);
  }
  return v7;
}
