/*
 * XREFs of ?Create@CNetAssocList@@SGJPAVCNetFolderUI@@PBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z @ 0x69C23EAD
 * Callers:
 *     ?_AssocCreate@CNetFolderUI@@AAEJPBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z @ 0x69C24FA7 (-_AssocCreate@CNetFolderUI@@AAEJPBUIDNETRESOURCE@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z @ 0x69C23B15 (--0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z.c)
 */

int __userpurge CNetAssocList::Create@<eax>(
        const struct IDNETRESOURCE *a1@<edx>,
        struct CNetFolderUI *a2@<ecx>,
        struct CNetFolderUI *a3,
        const struct IDNETRESOURCE *a4,
        const unsigned __int16 *a5,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CNetAssocList *v11; // eax
  CNetAssocList *v12; // edi
  int v13; // ebx
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-30h]
  _BYTE v17[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v19; // [esp+28h] [ebp-4h]

  LODWORD(v16) = 832;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v10;
  v11 = CNetAssocList::CNetAssocList((CNetAssocList *)v10, a2, a1, (unsigned __int16 *)a3);
  v19 = -1;
  v12 = v11;
  if ( !v11 )
    return -2147024882;
  v13 = (**(int (__thiscall ***)(_DWORD, CNetAssocList *, GUID *, const unsigned __int16 *))v11)(
          **(_DWORD **)v11,
          v11,
          &_GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
          a5);
  (*(void (__thiscall **)(_DWORD, CNetAssocList *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  return v13;
}
