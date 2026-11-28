/*
 * XREFs of ?ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69BB3E8F
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z @ 0x69BB19D6 (--0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z.c)
 *     _Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16 @ 0x69CB7337 (_Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16.c)
 */

int __userpurge ResultsWrapIContextMenus@<eax>(
        struct IContextMenu *a1@<edx>,
        struct IDataObject *a2@<ecx>,
        struct IDataObject *a3,
        struct IContextMenu *a4,
        struct IContextMenu *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v8; // edi
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CResultsMenuWrap *v11; // eax
  CResultsMenuWrap *v12; // ebx
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-44h]
  _BYTE v16[12]; // [esp+10h] [ebp-30h] BYREF
  unsigned int v17; // [esp+1Ch] [ebp-24h]
  struct IContextMenu *v18; // [esp+20h] [ebp-20h]
  struct IContextMenu *v19; // [esp+24h] [ebp-1Ch] BYREF
  struct IContextMenu *v20; // [esp+28h] [ebp-18h] BYREF
  void *lpMem; // [esp+2Ch] [ebp-14h]
  int v22; // [esp+3Ch] [ebp-4h]

  v17 = (unsigned int)a4;
  lpMem = a3;
  v18 = a5;
  a5->lpVtbl = 0;
  v20 = a1;
  v8 = Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(&v20, (int)a5, (int)&v19);
  if ( v8 >= 0 )
  {
    LODWORD(v15) = 72;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, v15);
    if ( !v10 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
      _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v10;
    v22 = 0;
    v11 = CResultsMenuWrap::CResultsMenuWrap((CResultsMenuWrap *)v10, a2, (struct IUnknown *)v19);
    v22 = -1;
    v12 = v11;
    if ( v11 )
    {
      v8 = (**(int (__thiscall ***)(_DWORD, CResultsMenuWrap *, unsigned int, struct IContextMenu *))v11)(
             **(_DWORD **)v11,
             v11,
             v17,
             v18);
      (*(void (__thiscall **)(_DWORD, CResultsMenuWrap *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    else
    {
      v8 = -2147024882;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))v19->lpVtbl->Release)(
      v19->lpVtbl->Release,
      v19);
  }
  return v8;
}
