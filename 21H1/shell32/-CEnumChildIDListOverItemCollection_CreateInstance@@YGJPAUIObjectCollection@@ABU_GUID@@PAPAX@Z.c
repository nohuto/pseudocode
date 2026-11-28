/*
 * XREFs of ?CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A3C5F9
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?Clone@CEnumChildIDListOverItemCollection@@UAGJPAPAUIEnumIDList@@@Z @ 0x69A3CC40 (-Clone@CEnumChildIDListOverItemCollection@@UAGJPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ @ 0x698C71A0 (-Release@-$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CEnumChildIDListOverItemCollection_CreateInstance@<eax>(
        const IID *a1@<edx>,
        int a2@<ecx>,
        struct IObjectCollection *ppv,
        const struct _GUID *a4,
        void **a5)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  HRESULT v10; // esi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-30h]
  _BYTE v14[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v16; // [esp+28h] [ebp-4h]

  LODWORD(v13) = 16;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, v13);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v8;
  v16 = 0;
  v8[2] = 0;
  v8[1] = 1;
  LOBYTE(v16) = 1;
  *v8 = &CEnumChildIDListOverItemCollection::`vftable';
  v8[3] = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v10 = QISearch(v9, &`CDelegateEnum::QueryInterface'::`2'::qit, a1, (void **)&ppv->lpVtbl);
  CEnumAny<IEnumUICommand,IUICommand *>::Release(v9);
  return v10;
}
