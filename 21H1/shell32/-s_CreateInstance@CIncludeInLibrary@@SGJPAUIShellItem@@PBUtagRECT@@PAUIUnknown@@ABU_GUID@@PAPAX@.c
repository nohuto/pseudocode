/*
 * XREFs of ?s_CreateInstance@CIncludeInLibrary@@SGJPAUIShellItem@@PBUtagRECT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C9B4A3
 * Callers:
 *     ?_OnIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E530 (-_OnIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CIncludeInLibrary@@AAE@PAUIShellItem@@PBUtagRECT@@PAUIUnknown@@@Z @ 0x69C996D0 (--0CIncludeInLibrary@@AAE@PAUIShellItem@@PBUtagRECT@@PAUIUnknown@@@Z.c)
 *     ?Release@CIncludeInLibrary@@UAGKXZ @ 0x69C9A4C0 (-Release@CIncludeInLibrary@@UAGKXZ.c)
 */

HRESULT __userpurge CIncludeInLibrary::s_CreateInstance@<eax>(
        const struct tagRECT *a1@<edx>,
        struct IShellItem *a2@<ecx>,
        struct IUnknown *a3,
        const struct tagRECT *a4,
        struct IUnknown *ppv,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CIncludeInLibrary *v11; // eax
  CIncludeInLibrary *v12; // edi
  HRESULT v13; // esi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-30h]
  _BYTE v17[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+28h] [ebp-4h]

  LODWORD(v16) = 60;
  ppv->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v10;
  v19 = 0;
  v11 = CIncludeInLibrary::CIncludeInLibrary((CIncludeInLibrary *)v10, a2, a1, a3);
  v12 = v11;
  if ( !v11 )
    return -2147024882;
  v13 = QISearch(
          v11,
          &`CIncludeInLibrary::QueryInterface'::`2'::qit,
          &_GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802,
          (void **)&ppv->__vftable);
  CIncludeInLibrary::Release(v12);
  return v13;
}
