/*
 * XREFs of ?s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x69B61F25
 * Callers:
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCommandButtonSite@@QAE@PAUIUnknown@@PAUHWND__@@UtagRECT@@@Z @ 0x69B60C93 (--0CCommandButtonSite@@QAE@PAUIUnknown@@PAUHWND__@@UtagRECT@@@Z.c)
 *     ?Release@CCommandButtonSite@@UAGKXZ @ 0x69B615B0 (-Release@CCommandButtonSite@@UAGKXZ.c)
 */

HRESULT __userpurge CCommandButtonSite::s_CreateInstance@<eax>(
        HWND a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        void **ppv,
        struct tagRECT a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v7; // ebx
  HANDLE ProcessHeap; // eax
  void *v9; // eax
  CCommandButtonSite *v10; // eax
  CCommandButtonSite *v11; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-38h]
  _BYTE v15[12]; // [esp+10h] [ebp-24h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-18h]
  struct IUnknown *v17; // [esp+20h] [ebp-14h]
  HWND v18; // [esp+24h] [ebp-10h]
  int v19; // [esp+30h] [ebp-4h]

  v18 = a1;
  v17 = a2;
  v7 = -2147024882;
  LODWORD(v14) = 40;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v9;
  v19 = 0;
  v10 = CCommandButtonSite::CCommandButtonSite((CCommandButtonSite *)v9, v17, v18, a5);
  v11 = v10;
  if ( v10 )
  {
    v7 = QISearch(
           v10,
           &`CCommandButtonSite::QueryInterface'::`2'::qit,
           &_GUID_00000000_0000_0000_c000_000000000046,
           ppv);
    CCommandButtonSite::Release(v11);
  }
  return v7;
}
