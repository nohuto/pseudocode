/*
 * XREFs of ?EnumObjects@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x698F2E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAppSuggestedLocationsFolderEnum@@UAGKXZ @ 0x698F2EF0 (-Release@CAppSuggestedLocationsFolderEnum@@UAGKXZ.c)
 *     ??0CAppSuggestedLocationsFolderEnum@@QAE@PAVCAppSuggestedLocationsFolder@@@Z @ 0x698F2FC1 (--0CAppSuggestedLocationsFolderEnum@@QAE@PAVCAppSuggestedLocationsFolder@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CAppSuggestedLocationsFolder::EnumObjects(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        unsigned int a3,
        struct IEnumIDList **ppv)
{
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CAppSuggestedLocationsFolderEnum *v6; // eax
  CAppSuggestedLocationsFolderEnum *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-30h]
  _BYTE v12[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  LODWORD(v11) = 36;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v14 = 0;
  v6 = CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum(
         (CAppSuggestedLocationsFolderEnum *)v5,
         (CAppSuggestedLocationsFolder *)((char *)this - 20));
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = QISearch(v6, &stru_6980AB0C, &_GUID_000214f2_0000_0000_c000_000000000046, (void **)ppv);
  CAppSuggestedLocationsFolderEnum::Release(v7);
  return v8;
}
