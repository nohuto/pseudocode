/*
 * XREFs of ?CMergedFldrContextMenu_CreateInstance@@YGJPAUHWND__@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69B628EE
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B66B2C (-_GetContextMenu@CMergedFolder@@AAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMergedFldrContextMenu@@QAE@PAUHWND__@@PAUIContextMenu@@1@Z @ 0x69B6205E (--0CMergedFldrContextMenu@@QAE@PAUHWND__@@PAUIContextMenu@@1@Z.c)
 *     ?Release@CMergedFldrContextMenu@@UAGKXZ @ 0x69B64E10 (-Release@CMergedFldrContextMenu@@UAGKXZ.c)
 */

HRESULT __userpurge CMergedFldrContextMenu_CreateInstance@<eax>(
        struct IContextMenu *a1@<edx>,
        HWND a2@<ecx>,
        struct IContextMenu *a3,
        IID *riid,
        struct IContextMenu *ppv,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v9; // edi
  HANDLE ProcessHeap; // eax
  CMergedFldrContextMenu *v11; // eax
  CMergedFldrContextMenu *v12; // eax
  CMergedFldrContextMenu *v13; // esi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-30h]
  _BYTE v17[12]; // [esp+10h] [ebp-1Ch] BYREF
  CMergedFldrContextMenu *v18; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+28h] [ebp-4h]

  LODWORD(v16) = 28;
  v9 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v11 = (CMergedFldrContextMenu *)HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v18 = v11;
  v19 = 0;
  v12 = CMergedFldrContextMenu::CMergedFldrContextMenu(v11, a2, a1, a3);
  v13 = v12;
  if ( v12 )
  {
    v9 = QISearch(v12, &`CMergedFldrContextMenu::QueryInterface'::`2'::qit, riid, (void **)&ppv->lpVtbl);
    CMergedFldrContextMenu::Release(v13);
  }
  return v9;
}
