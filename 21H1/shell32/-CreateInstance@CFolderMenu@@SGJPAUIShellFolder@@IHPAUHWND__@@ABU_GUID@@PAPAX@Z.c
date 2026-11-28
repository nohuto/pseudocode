/*
 * XREFs of ?CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB4CA0
 * Callers:
 *     ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657 (-ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z @ 0x69BB4A82 (--0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z.c)
 *     ?Release@CFolderMenu@@UAGKXZ @ 0x69BB53E0 (-Release@CFolderMenu@@UAGKXZ.c)
 */

HRESULT __userpurge CFolderMenu::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        struct IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        HWND a4,
        int a5,
        void **ppv,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v9; // edi
  HANDLE ProcessHeap; // eax
  void *v11; // eax
  CFolderMenu *v12; // eax
  CFolderMenu *v13; // esi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-34h]
  _BYTE v17[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  struct IShellFolder *v19; // [esp+20h] [ebp-10h]
  int v20; // [esp+2Ch] [ebp-4h]

  v19 = a2;
  v9 = -2147024882;
  LODWORD(v16) = 88;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v11;
  v20 = 0;
  v12 = CFolderMenu::CFolderMenu((CFolderMenu *)v11, v19, a1, (int)a3, a4);
  v13 = v12;
  if ( v12 )
  {
    v9 = QISearch(v12, &stru_6981DDD0, &_GUID_000214e4_0000_0000_c000_000000000046, ppv);
    CFolderMenu::Release(v13);
  }
  return v9;
}
